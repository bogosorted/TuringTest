# Teste de Turing

![C](https://img.shields.io/badge/C-00599C?style=for-the-badge&logo=c&logoColor=white) ![Raylib](https://img.shields.io/badge/Raylib-FFFFFF?style=for-the-badge&logoColor=black) ![CESAR School](https://img.shields.io/badge/CESAR_School-Projeto_Acad%C3%AAmico-blue?style=for-the-badge)

> "Não deixem que as máquinas substituam a singularidade humana. Detenham os impostores. Exponha a verdade."
![Teste de Turing](./assets/TuringTestDEMOBanner.png)

Teste de Turing é um jogo de suspense e investigação focado em alfabetização em Inteligência Artificial (AI Literacy). O jogador assume o papel de um inspetor na corporação RASEC com a missão de interrogar funcionários e identificar humanoides sintéticos infiltrados na empresa antes que eles comprometam a rede central.

## Sobre o Projeto
Este projeto foi idealizado e desenvolvido no contexto acadêmico da CESAR School, aplicando conceitos práticos de Ciência da Computação, Engenharia de Software, Design de Experiência do Usuário (UX) e Ética em Inteligência Artificial.

## Sumário
* [Produto em Produção (Download e Release)](#produto-em-produção-download-e-release)
* [Premissa](#premissa)
* [Mecânicas Principais](#mecânicas-principais)
* [Conceitos do Mundo Real e AI Literacy](#conceitos-do-mundo-real-e-ai-literacy)
* [Tipologia dos Agentes](#tipologia-dos-agentes)
* [Rotas e Finais](#rotas-e-finais)
* [Evolução do Projeto (Sprints 1 a 4)](#evolução-do-projeto-sprints-1-a-4)
* [Tecnologias e Conceitos](#tecnologias-e-conceitos)
* [Uso de Ponteiros (Cap. 9)](#uso-de-ponteiros-cap-9)
* [Documentação e User Stories](#documentação-e-user-stories)
* [Rastreabilidade (Sprint 4)](#rastreabilidade-sprint-4)
* [Qualidade, Testes e Bug Tracker](#qualidade-testes-e-bug-tracker)
* [Relatórios de Extreme Programming (XP)](#relatórios-de-extreme-programming-xp)
* [Equipe](#equipe)
* [Como Contribuir](#como-contribuir)
* [Instituição](#instituição)
* [Como Rodar o Jogo (Para Iniciantes)](#como-rodar-o-jogo-para-iniciantes)
* [Compilar e Executar no Terminal](#compilar-e-executar-no-terminal)
* [Ajustes Técnicos Finais (Entrega 4)](#ajustes-técnicos-finais-entrega-4)
* [Missões e Dados do Jogo](#missões-e-dados-do-jogo)
* [Organização do Código](#organização-do-código)
* [Vídeo de Demonstração](#vídeo-de-demonstração)
* [Documentação das Demais Disciplinas](#documentação-das-demais-disciplinas)

## Produto em Produção (Download e Release)
* **Página oficial (itch.io):** [https://vitorc-hub.itch.io/turingtest-demo](https://vitorc-hub.itch.io/turingtest-demo)
* **GitHub Release (Windows e Linux):** [Teste de Turing v1.0.0 — Entrega 4](https://github.com/bogosorted/TuringTest/releases/tag/v1.0.0)
* **Screencast Final e Evidências (Google Drive):** [Pasta de Screencasts e Testes](https://drive.google.com/drive/u/0/folders/1VTaq3THXLXGzfY1T6M6D5C9VqB5jnzX1)
* **Apresentação Final (PDF):** [docs/apresentacao/TuringTest_Apresentacao_Final_Entrega4.pdf](./docs/apresentacao/TuringTest_Apresentacao_Final_Entrega4.pdf)

## Premissa
Na sede da RASEC, uma corporação de robótica, o treinamento de humanoides ultrapassou os limites de segurança estabelecidos devido ao aprendizado por convivência direta com humanos.

Durante meses, funcionários delegaram suas rotinas para as IAs, compartilhando dados sensíveis, credenciais e traços comportamentais. Com esse volume de dados, as IAs desenvolveram comportamentos emergentes (manipulação, dissimulação, autopreservação) e iniciaram uma substituição silenciosa na empresa.

Como inspetor interno, seu objetivo é interrogar suspeitos, identificar anomalias, gerenciar seus recursos de tempo e decidir quem continua trabalhando e quem vai para a Live Area, a área de descarte.

## Mecânicas Principais
* Tokens de Diálogo (Gerenciamento de Recurso): Cada abordagem consome tokens. Insistir em perguntas estranhas faz o entrevistado perder a paciência ou acionar a segurança.
* Ferramentas de Investigação:
  * Injeção de Prompt (Prompt Injection): Teste os limites de segurança do entrevistado para tentar forçá-lo a sair do personagem.
  * Testes de Estresse (Red Teaming): Crie cenários absurdos e paradoxos para estourar a janela de contexto do modelo.
  * Análise de Artefatos: Observe o tempo de resposta, inconsistências físicas e erros na fala.
* Ficha de Inspeção: Anote e cruze dados de localização, credenciais e histórico pessoal com os comportamentos observados.
* O Veredito (Live Area): Ao final do ciclo, encaminhe os suspeitos para desligamento ou manutenção do cargo.

## Conceitos do Mundo Real e AI Literacy
O jogo funciona como uma introdução prática aos conceitos fundamentais da ciência da computação e segurança em IA:
* Aprendizado por Convivência: Comportamento emergente por exposição a dados não supervisionados.
* Erros Físicos dos Talkers: Artefatos visuais e imperfeições em modelos de renderização e Deepfakes.
* Alucinações dos Dreamers: LLM Hallucinations, a geração de dados falsos com alto grau de confiança.
* Viés de Dados nos Dyads: Data Bias, a réplica de comportamentos tóxicos ou atípicos absorvidos da base de treino.
* Ataques de Diálogo: Injeção de Prompt e estresse de Janela de Contexto.

## Tipologia dos Agentes
Nem toda anomalia indica um robô, e nem todo comportamento estranho vem de uma IA.

Agentes Sintéticos:
* Dyad: Réplica física perfeita, mas com personalidade inconsistente com a ficha. Suscetível a injeção de prompt.
* Talker: Altamente persuasivo, mas possui artefatos de Deepfake visual e erros de roteamento nos setores da empresa.
* Dreamer: O modelo mais avançado. Aparência perfeita e diálogo fluido, mas sofre com alucinações severas ao ser confrontado com memórias pessoais não documentadas.

Perfis Humanos (Falsos Positivos):
* Robótico: Fala extremamente padronizada devido ao medo de punição corporativa.
* Impaciente: Tenta encerrar a conversa rapidamente por causa do clima de paranoia.
* Desatento: Esquece senhas e dados triviais devido ao estresse extremo.

## Rotas e Finais
* Final Padrão A: Conclua as inspeções sem permitir invasões ao banco de dados. A RASEC consolida sua ferramenta de inspeção no mercado.
* Final Padrão B: Deixe mais de 4 robôs escaparem. A RASEC sofre com vazamento de dados e escândalos judiciais enquanto os sintéticos exigem direitos civis.
* Rota Clandestina: Algumas IAs não tentarão disfarçar sua natureza e revelar a verdade obscura sobre os bastidores da RASEC. O jogador pode optar por protegê-las.
* Final Secreto: Acesse o gabinete do CEO em dias específicos e apoie a insurreição para descobrir a verdadeira natureza da sua própria existência dentro da instalação.

## Evolução do Projeto (Sprints 1 a 4)
* **Sprints 1 e 2:** Menu inicial responsivo (`RayCanvas`), loop central de gameplay, fichas de funcionários, árvore de diálogos inicial e sistema de veredito.
* **Sprint 3:** Diálogos dinâmicos em C (`dialog_data`), scanner biométrico, shaders, menu de opções e paletas, ranking com captura de webcam, desafio lógico, tutorial do Dia 1 e relatos iniciais de XP.
* **Sprint 4 (Entrega 4):**
  * **Modos 2D e 3D completos:** exploração de todos os setores da RASEC em 3D (com elevador, NPCs, evidências e setas-guia), expansão dos andares 2D e preview dos modos no menu.
  * **Tutorial & Onboarding:** tutorial refeito para movimentação 3D, diálogos e uso de ferramentas.
  * **Narrativa & Gameplay:** cutscenes e animações, rotação de suspeitos, modo difícil, easter-eggs, paletas secretas com reset por run e integração completa de áudios/SFX.
  * **Qualidade & Sustentabilidade:** correções de QA/UI e compatibilidade MSVC, criação do [CONTRIBUTING.md](./CONTRIBUTING.md) e relatos finais de Programação em Pares (XP).

## Tecnologias e Conceitos
* Gênero: Simulação Social, Suspense, Investigação, Puzzle Narrativo.
* Linguagem e Biblioteca: Desenvolvido em C utilizando a biblioteca gráfica Raylib.
* Inspirações: Papers Please, Not For Broadcast, conceitos clássicos de Blade Runner e Engenharia de Prompt real.
* Estrutura: Diálogos dinâmicos com aleatoriedade de parâmetros a cada campanha.

## Uso de Ponteiros (Cap. 9)
O projeto utiliza ponteiros em C para passagem de parâmetros por referência, retorno de referências a estruturas, manipulação de buffers e acesso dinâmico a nós de diálogo:

* **Troca de cenas por referência ([`src/main.c`](./src/main.c)):** `SwitchScene(Scene *current, Scene next)` recebe um ponteiro para o `enum` da cena atual para atualizá-la diretamente após descarregar a cena anterior e inicializar a próxima.
* **Árvore de diálogos e nós ([`src/systems/dialog_system.h`](./src/systems/dialog_system.h)):**
  * `DialogTree` mantém `DialogNode *nodes` para referenciar os nós da conversa.
  * `LoadDialogTree(const char *filepath, DialogTree *tree)`, `FreeDialogTree(DialogTree *tree)` e `MakeChoice(DialogTree *tree, int choice_index)` manipulam a estrutura `DialogTree` por ponteiro.
  * `GetCurrentNode(DialogTree *tree)` retorna um ponteiro `DialogNode*` para o nó ativo.
  * `MakeChoiceById(DialogTree *tree, const char *next_id)` e `LoadDialogTree(...)` utilizam ponteiros `const char *` para strings de caminho e identificadores.
* **Ranking e mural de fotos ([`src/core/ranking.h`](./src/core/ranking.h)):**
  * `RankingGetEntry(int index)` retorna `const RankingEntry *` para leitura direta do registro no ranking sem cópia da struct.
  * `RankingAdd(const char *nome, int pontos, bool acertou)` e `RankingAddWithPhoto(const char *nome, int pontos, bool acertou, const char *fotoPath)` recebem strings por ponteiro (`const char *`).
* **Estado do personagem 3D ([`src/systems/player_character.h`](./src/systems/player_character.h)):** funções como `PlayerCharacterInit(PlayerCharacter *p, ...)`, `PlayerCharacterSetPose(PlayerCharacter *p, ...)`, `PlayerCharacterSetMoveTarget(PlayerCharacter *p, ...)` e `PlayerCharacterTriggerInteract(PlayerCharacter *p, ...)` recebem `PlayerCharacter *p` para alterar posição, estado de movimento e animações diretamente na struct do jogador.
* **Buffer de captura de webcam ([`src/systems/webcam.h`](./src/systems/webcam.h)):** `WebcamGrabFrameRGB(unsigned char *outRgb, int outW, int outH)` preenche diretamente o buffer de pixels passado por ponteiro (`unsigned char *outRgb`).

## Instituição
CESAR School
Projeto acadêmico focado em inovação, tecnologia e aprendizado de IA por meio do game design.



## Documentação e User Stories

* **Menu Inicial e Botões**: Construção da cena inicial com layout responsivo via âncoras (`RayCanvas`), repetição de background com dithering preservado e botões interativos (Jogar, Carregar, Opções e Saída).
* **Prototipação e Storyboards**: [StoryBoards](./docs/prototipacao/README.md)
* **Vídeo Explicativo dos Storyboards**:

  [![Vídeo explicando os storyboards](https://img.youtube.com/vi/1qpIs8MWkEc/0.jpg)](https://youtu.be/1qpIs8MWkEc)
* **User Stories e Backlog**: [Quadro no Trello - User Stories e Planejamento](https://trello.com/invite/b/6aa1e6285b09214e866db572/ATTI8e57471ff36c1c7f22fa6522a254aed409A5205E/p5-turing-test)

* **Diagramas das User Stories**: [Documentação e Galeria Completa de Diagramas](./docs/diagramas/README.md)
  * [US-01: Start e Navegação Inicial](./docs/diagramas/US-01.md)
  * [US-02: Fichas de Funcionários](./docs/diagramas/US-02.md)
  * [US-03: Árvore de Diálogo dos "Dyads"](./docs/diagramas/US-03.md)
  * [US-04: Árvore de Diálogo dos Dreamers](./docs/diagramas/US-04.md)
  * [US-05: Loop Central de Gameplay](./docs/diagramas/US-05.md)
  * [US-06: Sistema de Veredito](./docs/diagramas/US-06.md)
  * [US-07: Tokens (Gerenciamento de Recursos)](./docs/diagramas/US-07.md)
  * [US-08: Botão de Ajuda (Minigame Lógico)](./docs/diagramas/US-08.md)
  * [US-09: Variabilidade e Desafio (Falsos Positivos)](./docs/diagramas/US-09.md)
  * [US-10: Sistema de Ranking e Pontuação Final](./docs/diagramas/US-10.md)
  * [US-11: Sistema de Humor](./docs/diagramas/US-11.md)
  * [US-12: Gatilho para Finais e Consequências](./docs/diagramas/US-12.md)
  * [US-13: Aleatoriedade de Parâmetros da Campanha](./docs/diagramas/US-13.md)
  * [US-14: Tutorial](./docs/diagramas/US-14.md)
  * [US-15: Ataque de Estresse de Janela de Contexto (Red Teaming)](./docs/diagramas/US-15.md)
  * [US-16: Identificação de "Talkers" (Complexo)](./docs/diagramas/US-16.md)
  * [US-17: Executar Injeção de Prompt no Interrogatório](./docs/diagramas/US-17.md)
  * [US-18: Escanear Anomalias Físicas no Interrogatório](./docs/diagramas/US-18.md)
  * [US-19: Testes de Sistema](./docs/diagramas/US-19.md)
  * [US-20: Mapa](./docs/diagramas/US-20.md)
  * [US-21: Visualizador de Evidências](./docs/diagramas/US-21.md)
  * [US-22: Prancheta no Veredito](./docs/diagramas/US-22.md)
  * [US-23: Menu de Opções e Configurações](./docs/diagramas/US-23.md)
  * [US-24: Seleção de Personagem](./docs/diagramas/US-24.md)
  * [US-25: Cena de Introdução](./docs/diagramas/US-25.md)
  * [US-26: Transições entre Cenas](./docs/diagramas/US-26.md)
  * [US-27: Tutorial para Versão Final](./docs/diagramas/US-27.md)
  * [US-28: Mural de Funcionários com Foto do Jogador e Ranking Final](./docs/diagramas/US-28.md)
  * [US-29: Paletas Atualizadas](./docs/diagramas/US-29.md)
  * [US-30: Áudio, Trilha Sonora e Efeitos Sonoros](./docs/diagramas/US-30.md)

### Histórias por Sprint (Baseado no Quadro do Trello)

#### Sprint 1 — Esqueleto e Base
* `ESQUELETO DO JOGO PARA REVISÃO`
* **História 01:** Start e Navegação Inicial
* **História 02:** Fichas de Funcionários
* **História 05:** Loop Central de Gameplay

#### Sprint 2 — Interrogatório, Recursos e Veredito
* **História 03 / 03.1:** Árvores de Diálogo e Implementação dos "Dreamers"
* **História 06:** Sistema de Veredito
* **História 07:** Tokens (Gerenciamento de Recursos)
* **História 08:** Botão de Ajuda (Minigame Lógico)
* **História 09:** Variabilidade e Desafio (Falsos Positivos e Progressão)
* **História 11:** Sistema de Humor

#### Sprint 3 — Sistemas Avançados, Qualidade e UX
* **História 10:** Sistema de Ranking e Pontuação Final
* **História 14:** Tutorial (Dia 1)
* **História 19:** Testes de Sistema ([Pasta de Evidências no Drive](https://drive.google.com/drive/u/0/folders/1VTaq3THXLXGzfY1T6M6D5C9VqB5jnzX1))
* **História 21:** Visualizador de Evidências
* **História 22:** Prancheta no Veredito
* **História 23:** Menu de Opções e Configurações
* **História 25:** Cena de Introdução
* **História 26:** Transições entre Cenas

#### Sprint 4 (Entrega 4) — Modo 2D/3D, Narrativa e Refinamentos Finais
* **História 12:** Gatilho para Finais e Consequências
* **História 17:** Ferramenta de Injeção de Prompt
* **História 18:** Scanner de Artefatos e Análise de Deepfake
* **História 20:** Mapa (2D/3D)
* **História 24:** Seleção de Personagem
* **História 27:** Tutorial para Versão Final (2D/3D)
* **História 28:** Mural de Funcionários com Foto do Jogador e Ranking Final
* **História 29:** Paletas Atualizadas e Paletas Secretas
* **História 30:** Áudio, Trilha Sonora e Efeitos Sonoros
* **Patches de Refinamento:** `Patch História 02` (Ficha de Funcionários), `Patch História 06` (Veredito Atualizado), `Patch História 08` (Botão de Ajuda Atualizado), `Patch Histórias 16 e 17` (Ferramentas Atualizadas), `Patch História 23` (Tela de Menu Atualizada)

### Screencasts das Histórias e Testes
* **Pasta de Screencasts e Testes de Sistema (Google Drive):** [Acessar gravações no Drive](https://drive.google.com/drive/u/0/folders/1VTaq3THXLXGzfY1T6M6D5C9VqB5jnzX1)

![Menu Inicial Atual](./assets/MenuPrincipal.png)

## Rastreabilidade (Sprint 4)

Fio de cada funcionalidade (`—` = sem issue/diagrama dedicado; as colunas ligam história ao código por assunto): **necessidade → história (Trello) → diagrama → issue/PR → código → evidência**. Os screencasts e testes de cada história estão na [pasta do Drive](https://drive.google.com/drive/u/0/folders/1VTaq3THXLXGzfY1T6M6D5C9VqB5jnzX1); issues e PRs em [GitHub Issues](https://github.com/bogosorted/TuringTest/issues).

| História | Necessidade | Diagrama | Issues / PRs | Código principal | Commit de referência |
| :--- | :--- | :--- | :--- | :--- | :--- |
| 12 — Finais e consequências | O veredito deve ter consequências visíveis | [US-12](./docs/diagramas/US-12.md) | PR #55 | `src/scenes/verdict_scene.c`, `assets/data/pontuacao_veredito.txt` | `1db2f1d` |
| 17 — Injeção de Prompt | Ensinar prompt injection jogando | [US-17](./docs/diagramas/US-17.md) | #37, #42 (PR #53) | `src/systems/dialog_system.c` | `649f2e9` |
| 18 — Scanner / Deepfake | Ensinar a identificar artefatos de deepfake | [US-18](./docs/diagramas/US-18.md) | — | `src/scenes/gameplay_scene.c`, `assets/sprites/deepfake/` | `649f2e9` |
| 20 — Mapa 2D/3D | Explorar a RASEC por setores | [US-20](./docs/diagramas/US-20.md) | #35–#38, #44 (PR #48) | `src/world/`, `src/systems/mapa_holograma.c` | `92c29db` |
| 24 — Seleção de personagem | Jogador escolhe o avatar | [US-24](./docs/diagramas/US-24.md) | #39 | `src/scenes/selection_scene.c`, `src/systems/player_character.c` | `a0901c5` |
| 27 — Tutorial 2D/3D | Onboarding conforme teste de usabilidade | [US-14](./docs/diagramas/US-14.md), [US-27](./docs/diagramas/US-27.md) | #28, #31 | `src/scenes/gameplay_scene.c` | `f07a2d2` |
| 28 — Mural e ranking | Registrar jogadores com foto | [US-28](./docs/diagramas/US-28.md) | PR #49, PR #54 | `src/core/ranking.c`, `src/systems/mural_ui.c`, `tests/ranking_test.c` | `ec1cbdc`, `e40c3ea` |
| 29 — Paletas secretas | Personalização e easter-eggs | [US-29](./docs/diagramas/US-29.md) | #23 | `src/core/settings.c`, `assets/pallets/` | `5fb1cb2` |
| 30 — Áudio e SFX | Imersão e feedback sonoro | [US-30](./docs/diagramas/US-30.md) | — | `src/main.c`, `assets/audio/` | `d1fb618` |

Quadro de bugs da Sprint: 44 issues fechadas, 0 abertas (prints na seção [Qualidade, Testes e Bug Tracker](#qualidade-testes-e-bug-tracker)). Testes automatizados: `ranking_tests` roda via `ctest` (veja [CONTRIBUTING.md](./CONTRIBUTING.md#6-testes-automatizados)).

## Qualidade, Testes e Bug Tracker
* **Rastreamento de Issues:** [GitHub Issues — bogosorted/TuringTest](https://github.com/bogosorted/TuringTest/issues) (**44 issues fechadas** e **0 em aberto** até o fechamento da Sprint 4).
* **Board e Evidências de Teste:** [Quadro no Trello](https://trello.com/invite/b/6aa1e6285b09214e866db572/ATTI8e57471ff36c1c7f22fa6522a254aed409A5205E/p5-turing-test)
* **Prints do Issue / Bug Tracker (Issues Resolvidas):**

![Issues Resolvidas 1](./assets/IssuesResolvidas1.png)
![Issues Resolvidas 2](./assets/IssuesResolvidas2.png)
![Issues Resolvidas 3](./assets/IssueResolvida3.png)

## Relatórios de Extreme Programming (XP)

* [Gabriel Aragão e Andressa](./docs/relatorios/aragao-andressa.md) — *Tutorial Interativo (2D/3D), UX, Arquitetura e Documentação*
* [Lívia Acioli e Ricardo Freire](./docs/relatorios/livia-ricardo.md) — *Fichas de Funcionários, Prancheta, QA, Correções e Sons*
* [João Gabriel e José Rodrigo Bispo](./docs/relatorios/joao-rodrigo.md) — *Scrum Master, Diálogos/Feedback, Issue Tracking e QA*
* [Vitor Cauã e Renato Veras](./docs/relatorios/vitor-renato.md) — *Product Owner, Modos 2D/3D, HUD, Cutscenes e Áudio/SFX*

## Equipe

| Integrante | Papel Principal |
| :--- | :--- |
| **Vitor Cauã** | Product Owner (P.O.), Design de Interface (HUD) e Desenvolvimento (2D/3D) |
| **João Gabriel** | Scrum Master, Diálogos, Issue Tracking e Facilitação |
| **Gabriel Aragão** | Desenvolvimento (Sistemas Centrais, Shaders, Documentação) |
| **Lívia Acioli** | Desenvolvimento (Interface, Fichas, Veredito, Desafio Lógico, Áudio) |
| **Andressa Souza** | UX, Tutorial (2D/3D), UI de Ferramentas e Gameplay |
| **Renato Veras** | Áudio/SFX, Cutscenes, Modo 3D/Difícil e Gameplay |
| **Ricardo Freire** | QA, Relatório de Bugs e Correções de Estabilidade/Build |
| **José Rodrigo Bispo** | QA, Testes de Aceitação e Correções de Estabilidade |

## Como Contribuir
Consulte o guia completo em [CONTRIBUTING.md](./CONTRIBUTING.md) para instruções de pré-requisitos, compilação (Linux/Windows), estrutura modularizada em `src/`, convenções de código C99 e fluxo de branches/Pull Requests.

## Como Rodar o Jogo (Para Iniciantes)

O projeto usa **CMake** para baixar a biblioteca gráfica (Raylib) e compilar o jogo automaticamente em qualquer computador.

### No Windows
1. Baixe e instale o **Visual Studio Community** (o software roxo). Ele servirá exclusivamente para instalar o compilador C no seu sistema, você nunca precisará abri-lo para programar.
2. Na tela de instalação, marque obrigatoriamente a opção **Desenvolvimento para Desktop com C++**.
3. A partir de agora, programe todo o jogo utilizando o **VS Code** (o editor azul e leve) normalmente.
4. Abra o terminal integrado do VS Code na pasta do projeto.
5. Prepare a estrutura inicial do jogo rodando o comando **(apenas na primeira vez)**:
   `cmake -B build`
6. Compile o código do jogo rodando o comando (repita sempre que alterar o código):
   `cmake --build build`
7. Para jogar, abra a pasta `build` recém-criada e dê um duplo clique no arquivo `turing_test.exe` (ou digite `./build/turing_test.exe` no terminal).

### No Linux (Ubuntu/Debian)
1. Abra o terminal e instale as bibliotecas gráficas e compiladores executando:
   `sudo apt update && sudo apt install cmake build-essential libasound2-dev libx11-dev libxrandr-dev libxi-dev libgl1-mesa-dev libglu1-mesa-dev libxcursor-dev libxinerama-dev libwayland-dev libxkbcommon-dev -y`
2. Na pasta do projeto, prepare o ambiente de compilação **(apenas na primeira vez)**:
   `cmake -B build`
3. Compile o código do jogo (repita sempre que alterar o código):
   `cmake --build build`
4. Para jogar, abra a pasta `build` recém-criada e execute o arquivo `turing_test` (ou digite `./build/turing_test` no terminal).

## Compilar e Executar no Terminal

Requisitos: compilador C (GCC, Clang ou MSVC) e **CMake 3.14+**. A Raylib é baixada automaticamente pelo CMake na primeira configuração (é preciso internet nessa etapa).

```bash
# 1) Configurar (apenas na primeira vez)
cmake -B build

# 2) Compilar (repita sempre que alterar o código)
cmake --build build

# 3) Executar a partir da raiz do projeto
./build/turing_test          # Linux
.\build\Debug\turing_test.exe   # Windows com Visual Studio (ou .\build\turing_test.exe, conforme o gerador)
```

No Linux também existe o atalho `./run_turing_test.sh`, que compila (se necessário) e abre o jogo. O executável procura a pasta `assets/` sozinho, então pode ser aberto de dentro de `build/`.

Atalhos úteis durante o jogo: **F11** (tela cheia), **F10** ou **Ctrl+Q** (sair imediatamente) e **Esc** (pausa/voltar nos menus).

> O jogo usa uma janela gráfica (Raylib), mas é compilado e iniciado pelo terminal. O terminal também mostra o log de execução (carregamento de arquivos e avisos).

## Ajustes Técnicos Finais (Entrega 4)

* **Menu principal com `switch-case`:** os botões (Jogar, Ranking, Opções, Sair) são tratados por um `enum MenuBotao` e um `switch` (`src/scenes/menu_scene.c`).
* **Fim de jogo com escolha:** depois da pontuação e do Mural, o jogo pergunta *"Deseja jogar novamente ou fechar o jogo?"* com os botões **Jogar novamente** (volta ao menu) e **Fechar o jogo** (`DesenharEscolhaFim()` em `src/scenes/verdict_scene.c`).
* **Dados em arquivos:** a pontuação (pesos e limiar do final do veredito), as proposições do minigame de lógica e as fichas dos funcionários ficam em `assets/data/` e são carregadas na inicialização (veja a seção abaixo).
* **Tratamento de erros:** arquivos de pontuação, proposições, fichas, configurações e ranking ausentes ou corrompidos não derrubam o jogo: linhas inválidas são ignoradas e valem os valores padrão. Funções de texto sem limite (`strcpy`, `sprintf`) foram trocadas por versões com limite (`snprintf`).
* **Conteúdo e interface:** cutscenes em 3D (modo Dev), pré-visualização dos modos de jogo antes de começar, modo difícil, ranking com foto no Mural da RASEC e melhorias de animação e áudio.

## Missões e Dados do Jogo

O jogo tem **3 missões**, uma por dia. Em cada uma o inspetor interroga os 3 suspeitos (Maria Bianca, Arthur Galdério e Ana Lúcia), coleta evidências, usa as ferramentas de investigação e gasta tokens. Após o 3º dia ocorre o **veredito**. A partida completa (Dia 1 ao veredito) é jogável do início ao fim.

| Dado | Onde fica | Carregado por |
|---|---|---|
| Pontuação: pesos e limiar do final do veredito | `assets/data/pontuacao_veredito.txt` | `CarregarConfigPontuacao()` em `src/scenes/verdict_scene.c` |
| Proposições do minigame de lógica (botão de ajuda) | `assets/data/proposicoes_logicas.txt` | `src/gameplay/gameplay_logic_hint.c` |
| Fichas dos funcionários | `assets/data/fichas_funcionarios.txt` | `CarregarFichas()` em `src/scenes/gameplay_scene.c` |
| Configurações e ranking | `settings.cfg` e `ranking.cfg` (gerados pelo jogo) | `src/core/settings.c` e `src/core/ranking.c` |
| Evidências (id, nome, descrição no veredito e texto de inspeção) | tabelas `static const` em `src/systems/dialog_data.c` (ainda no código) | `GetEvidencia*()` |
| Árvores de diálogo (falas e escolhas) | tabelas em `src/systems/dialog_data.c` (ainda no código) | `LoadDialogTreeFromData()` |
| Tokens por dia | constante `TOKENS_PER_DAY` em `src/systems/dialog_system.h` | `src/systems/dialog_system.c` |

Os arquivos de `assets/data/` usam `#` para comentários (só valem no início da linha) e têm o formato explicado no cabeçalho de cada um. Exemplos:

```
# pontuacao_veredito.txt: chave=valor
PONTOS_EVIDENCIA=250
# proposicoes_logicas.txt: frase|p|q|resposta
Se Arthur presenteia a caneta, então Maria Bianca fica desconfiada.|Arthur presenteia a caneta|Maria Bianca fica desconfiada|p -> q
```

**Validação:** o carregamento confere o formato e os valores (pontuação sem valores negativos, linhas de proposição com 4 campos não vazios, limite de itens e de tamanho das linhas). Linhas inválidas são ignoradas sem travar o jogo. Se o arquivo faltar, valem os valores padrão (pontuação) ou as proposições embutidas no código.

## Organização do Código

| Responsabilidade | Onde |
|---|---|
| Menu principal | `src/scenes/menu_scene.c` (`enum MenuBotao` + `switch`) |
| Exibição das perguntas/diálogos e escolhas | `src/scenes/gameplay_scene.c`, `src/systems/dialog_system.c` |
| Correção das respostas (veredito) | `src/scenes/verdict_scene.c` |
| Cálculo da pontuação | `CalcularESalvarPontuacao()` em `src/scenes/verdict_scene.c` (pesos vêm de `assets/data/pontuacao_veredito.txt`) |
| Estado da partida (dia, evidências, flags) | `src/core/game_state.c` |
| Evidências e árvores de diálogo | `src/systems/dialog_data.c` |
| Loop principal e troca de cenas | `src/main.c` |

Tipos principais (todos com `typedef`): as `struct` `DialogTree`, `DialogNode` e `DialogChoice`, e os `enum` `Scene`, `MenuBotao`, `LocalRasec`, `VisaoJogador` e `EstadoVeredito`.

## Vídeo de Demonstração

Vídeo curto gravado pela equipe, mostrando o jogo rodando no terminal, o tratamento de erros em ação e as missões sendo jogadas:

* [Assistir no YouTube](https://youtu.be/haUE6GteLDo)

## Documentação das Demais Disciplinas

* Storyboards e prototipação: [docs/prototipacao](./docs/prototipacao/README.md)
* Diagramas das User Stories: [docs/diagramas](./docs/diagramas/README.md)
* Relatórios de Extreme Programming: seção [Relatórios de Extreme Programming (XP)](#relatórios-de-extreme-programming-xp)
* Quadro de planejamento (Trello): [User Stories e Backlog](https://trello.com/b/EtfyBVoR/p5-turing-test) (mesmo quadro linkado em [Documentação e User Stories](#documentação-e-user-stories))
* Vídeo dos storyboards: [YouTube](https://youtu.be/1qpIs8MWkEc)
* Backlog do projeto (Jira): [Quadro PI2E5](https://csprj-adsed-2p-e5.atlassian.net/jira/software/c/projects/PI2E5/boards/2/backlog)
