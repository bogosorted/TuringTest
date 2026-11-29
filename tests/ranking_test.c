#include "ranking.h"

#include <stdio.h>
#include <string.h>

static int g_failures = 0;

#define CHECK(condition, description) \
    do { \
        if (!(condition)) { \
            fprintf(stderr, "Falhou: %s (linha %d)\n", description, __LINE__); \
            g_failures++; \
        } \
    } while (0)

static void CheckEntry(int index, const char *name, int score, bool solved) {
    const RankingEntry *entry = RankingGetEntry(index);
    CHECK(entry != NULL, "entrada esperada existe");
    if (!entry) return;

    CHECK(strcmp(entry->nome, name) == 0, "nome da entrada");
    CHECK(entry->pontos == score, "pontuacao da entrada");
    CHECK(entry->acertou == solved, "resultado da entrada");
}

static void TestDescendingOrderAndPersistence(void) {
    RankingClear();

    CHECK(RankingAddWithPhoto("JOAO", 100, true, NULL) == 0,
          "primeiro registro entra na primeira posicao");
    CHECK(RankingAddWithPhoto("MARIA", 200, false, NULL) == 0,
          "maior pontuacao entra no topo");
    CHECK(RankingAddWithPhoto("ANA", 150, true, NULL) == 1,
          "pontuacao intermediaria entra no meio");

    CHECK(RankingGetCount() == 3, "tres registros ficam no ranking");
    CheckEntry(0, "MARIA", 200, false);
    CheckEntry(1, "ANA", 150, true);
    CheckEntry(2, "JOAO", 100, true);

    RankingLoad();
    CHECK(RankingGetCount() == 3, "ranking salvo pode ser carregado");
    CheckEntry(0, "MARIA", 200, false);
    CheckEntry(1, "ANA", 150, true);
    CheckEntry(2, "JOAO", 100, true);
}

static void TestTopTenAndInputBoundaries(void) {
    RankingClear();

    for (int i = 0; i < RANKING_MAX_ENTRIES; i++) {
        char name[9];
        snprintf(name, sizeof name, "AG%06d", i);
        CHECK(RankingAddWithPhoto(name, 1000 - i, (i % 2) == 0, NULL) == i,
              "registro entra na posicao esperada");
    }

    CHECK(RankingGetCount() == RANKING_MAX_ENTRIES,
          "ranking respeita limite de dez registros");
    CHECK(RankingAddWithPhoto("FORA", 0, false, NULL) == -1,
          "pontuacao abaixo do top 10 e rejeitada");
    CHECK(RankingGetCount() == RANKING_MAX_ENTRIES,
          "rejeitar pontuacao nao altera a quantidade de registros");
    CheckEntry(RANKING_MAX_ENTRIES - 1, "AG000009", 991, false);

    CHECK(RankingAddWithPhoto("NOVO", 2000, true, NULL) == 0,
          "nova maior pontuacao entra no topo do ranking cheio");
    CHECK(RankingGetCount() == RANKING_MAX_ENTRIES,
          "insercao no ranking cheio mantem o limite");
    CheckEntry(0, "NOVO", 2000, true);
    CheckEntry(RANKING_MAX_ENTRIES - 1, "AG000008", 992, true);

    CHECK(RankingGetEntry(-1) == NULL, "indice negativo e rejeitado");
    CHECK(RankingGetEntry(RANKING_MAX_ENTRIES) == NULL,
          "indice fora do ranking e rejeitado");
    RankingRemoveAt(-1);
    RankingRemoveAt(RANKING_MAX_ENTRIES);
    CHECK(RankingGetCount() == RANKING_MAX_ENTRIES,
          "remocao com indice invalido nao altera o ranking");
}

static void TestNameSanitization(void) {
    RankingClear();
    CHECK(RankingAddWithPhoto("A=B", 50, true, NULL) == 0,
          "nome com caractere filtrado ainda pode ser registrado");
    CheckEntry(0, "AB", 50, true);

    CHECK(RankingAddWithPhoto("", 40, false, NULL) == 1,
          "nome vazio usa nome padrao");
    CheckEntry(1, "AGENTE", 40, false);
}

static void TestPhotoPathValidation(void) {
    RankingClear();

    FILE *sentinel = fopen("ranking_test_sentinel.txt", "w");
    CHECK(sentinel != NULL, "cria arquivo sentinela para teste de caminho");
    if (!sentinel) return;
    fputs("preservar", sentinel);
    fclose(sentinel);

    for (int i = 0; i < RANKING_MAX_ENTRIES; i++) {
        char name[9];
        snprintf(name, sizeof name, "AG%06d", i);
        RankingAddWithPhoto(name, 1000 - i, true, NULL);
    }

    CHECK(RankingAddWithPhoto("FORA", 0, false, "ranking_test_sentinel.txt") == -1,
          "entrada fora do Top 10 e rejeitada");
    FILE *preserved = fopen("ranking_test_sentinel.txt", "r");
    CHECK(preserved != NULL,
          "caminho de foto fora da pasta permitida nao apaga arquivo");
    if (preserved) fclose(preserved);

    CHECK(RankingAddWithPhoto("COMFOTO", 2000, true,
                              "ranking_fotos/agente_12_34.png") == 0,
          "foto com caminho no formato permitido pode ser registrada");
    const RankingEntry *entry = RankingGetEntry(0);
    CHECK(entry != NULL, "entrada com foto existe");
    if (entry) {
        CHECK(strcmp(entry->foto, "ranking_fotos/agente_12_34.png") == 0,
              "caminho de foto permitido e preservado");
    }

    RankingClear();
    remove("ranking_test_sentinel.txt");
}

int main(void) {
    TestDescendingOrderAndPersistence();
    TestTopTenAndInputBoundaries();
    TestNameSanitization();
    TestPhotoPathValidation();
    RankingClear();

    if (g_failures > 0) {
        fprintf(stderr, "%d verificacao(oes) falharam\n", g_failures);
        return 1;
    }

    printf("Todos os testes do ranking passaram.\n");
    return 0;
}
