#ifndef VERDICT_SCENE_H
#define VERDICT_SCENE_H

#include <stdbool.h>

bool InitVerdictScene(void);
void UpdateDrawVerdictScene(void);
void UnloadVerdictScene(void);

// true quando o jogador escolheu jogar novamente (volta para o menu)
bool VerdictSceneShouldRestart(void);

// true quando o jogador escolheu sair do jogo na tela final do veredito
bool VerdictSceneShouldClose(void);

// true enquanto a musica de suspense do veredito esta ativa
bool VerdictSceneSuspenseAtivo(void);

#endif
