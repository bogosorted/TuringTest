# Diagramas de Atividades das User Stories (Decifra.IA - Turing Test)

Este diretório reúne a coleção completa de diagramas de atividades UML modelados com raias (*swimlanes* `|Jogador|` e `|Sistema|`) para todas as **30 User Stories** do projeto **Teste de Turing (Decifra.IA)**.

---

## Sumário das User Stories

| ID | User Story | Página Dedicada | Código PlantUML |
| :---: | :--- | :---: | :---: |
| **US-01** | Start e Navegação Inicial | [Abrir Página](./US-01.md) | [`diagrama_us01.txt`](./diagrama_us01.txt) |
| **US-02** | Fichas de Funcionários (Geração de Dados) | [Abrir Página](./US-02.md) | [`diagrama_us02.txt`](./diagrama_us02.txt) |
| **US-03** | Árvore de Diálogo dos "Dyads" (Prompt Injection) | [Abrir Página](./US-03.md) | [`diagrama_us03.txt`](./diagrama_us03.txt) |
| **US-04** | Árvore de Diálogo dos Dreamers (Alucinações) | [Abrir Página](./US-04.md) | [`diagrama_us04.txt`](./diagrama_us04.txt) |
| **US-05** | Loop Central de Gameplay | [Abrir Página](./US-05.md) | [`diagrama_us05.txt`](./diagrama_us05.txt) |
| **US-06** | Sistema de Veredito (Live Area) | [Abrir Página](./US-06.md) | [`diagrama_us06.txt`](./diagrama_us06.txt) |
| **US-07** | Tokens (Gerenciamento de Recursos) | [Abrir Página](./US-07.md) | [`diagrama_us07.txt`](./diagrama_us07.txt) |
| **US-08** | Botão de Ajuda (Minigame Lógico) | [Abrir Página](./US-08.md) | [`diagrama_us08.txt`](./diagrama_us08.txt) |
| **US-09** | Variabilidade e Desafio (Falsos Positivos) | [Abrir Página](./US-09.md) | [`diagrama_us09.txt`](./diagrama_us09.txt) |
| **US-10** | Sistema de Ranking e Pontuação Final | [Abrir Página](./US-10.md) | [`diagrama_us10.txt`](./diagrama_us10.txt) |
| **US-11** | Sistema de Humor | [Abrir Página](./US-11.md) | [`diagrama_us11.txt`](./diagrama_us11.txt) |
| **US-12** | Gatilho para Finais e Consequências Corporativas | [Abrir Página](./US-12.md) | [`diagrama_us12.txt`](./diagrama_us12.txt) |
| **US-13** | Aleatoriedade de Parâmetros da Campanha (Rejogabilidade) | [Abrir Página](./US-13.md) | [`diagrama_us13.txt`](./diagrama_us13.txt) |
| **US-14** | Tutorial | [Abrir Página](./US-14.md) | [`diagrama_us14.txt`](./diagrama_us14.txt) |
| **US-15** | Ataque de Estresse de Janela de Contexto (Red Teaming) | [Abrir Página](./US-15.md) | [`diagrama_us15.txt`](./diagrama_us15.txt) |
| **US-16** | Identificação de "Talkers" (Complexo) | [Abrir Página](./US-16.md) | [`diagrama_us16.txt`](./diagrama_us16.txt) |
| **US-17** | Executar Injeção de Prompt no Interrogatório | [Abrir Página](./US-17.md) | [`diagrama_us17.txt`](./diagrama_us17.txt) |
| **US-18** | Escanear Anomalias Físicas no Interrogatório | [Abrir Página](./US-18.md) | [`diagrama_us18.txt`](./diagrama_us18.txt) |
| **US-19** | Testes de Sistema | [Abrir Página](./US-19.md) | [`diagrama_us19.txt`](./diagrama_us19.txt) |
| **US-20** | Mapa | [Abrir Página](./US-20.md) | [`diagrama_us20.txt`](./diagrama_us20.txt) |
| **US-21** | Visualizador de Evidências | [Abrir Página](./US-21.md) | [`diagrama_us21.txt`](./diagrama_us21.txt) |
| **US-22** | Prancheta no Veredito | [Abrir Página](./US-22.md) | [`diagrama_us22.txt`](./diagrama_us22.txt) |
| **US-23** | Menu de Opções e Configurações | [Abrir Página](./US-23.md) | [`diagrama_us23.txt`](./diagrama_us23.txt) |
| **US-24** | Seleção de Personagem | [Abrir Página](./US-24.md) | [`diagrama_us24.txt`](./diagrama_us24.txt) |
| **US-25** | Cena de Introdução | [Abrir Página](./US-25.md) | [`diagrama_us25.txt`](./diagrama_us25.txt) |
| **US-26** | Transições entre Cenas | [Abrir Página](./US-26.md) | [`diagrama_us26.txt`](./diagrama_us26.txt) |
| **US-27** | Tutorial para Versão Final | [Abrir Página](./US-27.md) | [`diagrama_us27.txt`](./diagrama_us27.txt) |
| **US-28** | Mural de Funcionários com Foto do Jogador e Ranking Final | [Abrir Página](./US-28.md) | [`diagrama_us28.txt`](./diagrama_us28.txt) |
| **US-29** | Paletas Atualizadas | [Abrir Página](./US-29.md) | [`diagrama_us29.txt`](./diagrama_us29.txt) |
| **US-30** | Áudio, Trilha Sonora e Efeitos Sonoros | [Abrir Página](./US-30.md) | [`diagrama_us30.txt`](./diagrama_us30.txt) |

---

## Galeria de Diagramas

### US-01: Start e Navegação Inicial

* **Cartão:** Como jogador, quero interagir com os botões do menu inicial ("Jogar" e "Sair") para navegar até a seleção de locais e escolher um funcionário no Escritório Principal, para que eu possa visualizar os botões de ação e o quadro de NPC na tela principal para iniciar o fluxo de jogo.
* **Arquivo:** [`US-01.md`](./US-01.md) | **PlantUML:** [`diagrama_us01.txt`](./diagrama_us01.txt)

![Diagrama de Atividades - US-01](./diagrama_us01.png)

---
### US-02: Fichas de Funcionários (Geração de Dados)

* **Cartão:** Como desenvolvedor/Game Designer, quero um arquivo `.txt` contendo 3 fichas aleatórias de funcionários com suas respectivas informações cadastrais e comportamentais, para que eu possa popular o sistema com dados iniciais de NPCs e integrar a diversidade de personagens ao jogo.
* **Arquivo:** [`US-02.md`](./US-02.md) | **PlantUML:** [`diagrama_us02.txt`](./diagrama_us02.txt)

![Diagrama de Atividades - US-02](./diagrama_us02.png)

---
### US-03: Árvore de Diálogo dos "Dyads" (Prompt Injection)

* **Cartão:** Como jogador, eu quero usar falas que testem os limites de segurança (Prompt Injection), para tentar forçar um suspeito do tipo "Dyad" a quebrar seu personagem.
* **Arquivo:** [`US-03.md`](./US-03.md) | **PlantUML:** [`diagrama_us03.txt`](./diagrama_us03.txt)

![Diagrama de Atividades - US-03](./diagrama_us03.png)

---
### US-04: Árvore de Diálogo dos Dreamers (Alucinações)

* **Cartão:** Como jogador, eu quero confrontar o entrevistado com perguntas sobre memórias pessoais não documentadas, para provocar alucinações (geração de dados falsos com confiança) em IAs do tipo "Dreamer".
* **Arquivo:** [`US-04.md`](./US-04.md) | **PlantUML:** [`diagrama_us04.txt`](./diagrama_us04.txt)

![Diagrama de Atividades - US-04](./diagrama_us04.png)

---
### US-05: Loop Central de Gameplay

* **Cartão:** Como jogador, eu quero iniciar um diálogo de múltiplas escolhas com um funcionário, para que eu possa extrair informações iniciais sobre ele.
* **Arquivo:** [`US-05.md`](./US-05.md) | **PlantUML:** [`diagrama_us05.txt`](./diagrama_us05.txt)

![Diagrama de Atividades - US-05](./diagrama_us05.png)

---
### US-06: Sistema de Veredito (Live Area)

* **Cartão:** Como jogador, eu quero poder aprovar o funcionário ou enviá-lo para a "Live Area" (descarte) ao final do interrogatório, para cumprir meu objetivo no jogo.
* **Arquivo:** [`US-06.md`](./US-06.md) | **PlantUML:** [`diagrama_us06.txt`](./diagrama_us06.txt)

![Diagrama de Atividades - US-06](./diagrama_us06.png)

---
### US-07: Tokens (Gerenciamento de Recursos)

* **Cartão:** Como jogador, eu quero que minhas perguntas e itens consumam "Tokens", para que eu precise gerenciar meus recursos e pensar estrategicamente durante o interrogatório.
* **Arquivo:** [`US-07.md`](./US-07.md) | **PlantUML:** [`diagrama_us07.txt`](./diagrama_us07.txt)

![Diagrama de Atividades - US-07](./diagrama_us07.png)

---
### US-08: Botão de Ajuda (Minigame Lógico)

* **Cartão:** Como inspetor, eu quero um botão de ajuda caso ainda não tenha noção de meu veredito.
* **Arquivo:** [`US-08.md`](./US-08.md) | **PlantUML:** [`diagrama_us08.txt`](./diagrama_us08.txt)

![Diagrama de Atividades - US-08](./diagrama_us08.png)

---
### US-09: Variabilidade e Desafio (Falsos Positivos)

* **Cartão:** Como jogador, eu quero que alguns humanos apresentem comportamentos robóticos, impacientes ou desatentos, para que o jogo me desafie a não condenar inocentes apenas por respostas estranhas.
* **Arquivo:** [`US-09.md`](./US-09.md) | **PlantUML:** [`diagrama_us09.txt`](./diagrama_us09.txt)

![Diagrama de Atividades - US-09](./diagrama_us09.png)

---
### US-10: Sistema de Ranking e Pontuação Final

* **Cartão:** Como jogador, eu quero receber uma pontuação e classificação (ranking) ao final da partida, para avaliar meu desempenho com base em tokens restantes, dicas e ferramentas usadas.
* **Arquivo:** [`US-10.md`](./US-10.md) | **PlantUML:** [`diagrama_us10.txt`](./diagrama_us10.txt)

![Diagrama de Atividades - US-10](./diagrama_us10.png)

---
### US-11: Sistema de Humor

* **Cartão:** Como jogador, eu quero que o entrevistado perca a paciência se eu insistir em perguntas estranhas, para que eu não possa usar todas as ferramentas investigativas sem sofrer penalidades.
* **Arquivo:** [`US-11.md`](./US-11.md) | **PlantUML:** [`diagrama_us11.txt`](./diagrama_us11.txt)

![Diagrama de Atividades - US-11](./diagrama_us11.png)

---
### US-12: Gatilho para Finais e Consequências Corporativas

* **Cartão:** Como jogador, eu quero que o jogo termine com as consequências dos meus atos corporativos, baseados no número de sintéticos que deixei escapar, para sentir que minha eficiência foi avaliada. OU achando o final secreto no gabinete do CEO, para descobrir que é um Sintético.
* **Arquivo:** [`US-12.md`](./US-12.md) | **PlantUML:** [`diagrama_us12.txt`](./diagrama_us12.txt)

![Diagrama de Atividades - US-12](./diagrama_us12.png)

---
### US-13: Aleatoriedade de Parâmetros da Campanha (Rejogabilidade)

* **Cartão:** Como jogador, eu quero que os atributos, cargos, naturezas (IA ou Humano) e defeitos dos personagens sejam gerados proceduralmente a cada nova campanha, para aumentar o fator de rejogabilidade (replayability).
* **Arquivo:** [`US-13.md`](./US-13.md) | **PlantUML:** [`diagrama_us13.txt`](./diagrama_us13.txt)

![Diagrama de Atividades - US-13](./diagrama_us13.png)

---
### US-14: Tutorial

* **Cartão:** Como jogador, eu quero entender rapidamente o objetivo principal da mecânica de gameplay, para que eu saiba como interagir com o sistema sem complicações excessivas.
* **Arquivo:** [`US-14.md`](./US-14.md) | **PlantUML:** [`diagrama_us14.txt`](./diagrama_us14.txt)

![Diagrama de Atividades - US-14](./diagrama_us14.png)

---
### US-15: Ataque de Estresse de Janela de Contexto (Red Teaming)

* **Cartão:** Como jogador, eu quero submeter o entrevistado a cenários absurdos e paradoxais (Red Teaming), para tentar estourar sua janela de contexto e revelar que ele é um sintético.
* **Arquivo:** [`US-15.md`](./US-15.md) | **PlantUML:** [`diagrama_us15.txt`](./diagrama_us15.txt)

![Diagrama de Atividades - US-15](./diagrama_us15.png)

---
### US-16: Identificação de "Talkers" (Complexo)

* **Cartão:** Como jogador, eu quero observar o tempo de resposta e pequenos artefatos visuais no sprite do personagem, para identificar IAs do tipo "Talker" (Deepfakes).
* **Arquivo:** [`US-16.md`](./US-16.md) | **PlantUML:** [`diagrama_us16.txt`](./diagrama_us16.txt)

![Diagrama de Atividades - US-16](./diagrama_us16.png)

---

### US-17: Executar Injeção de Prompt no Interrogatório

* **Cartão:** Como jogador, Eu quero submeter comandos de quebra de instrução (prompt injection) durante as sessões de interrogatório, Para que eu possa forçar os modelos sintéticos a ignorarem suas diretrizes de dissimulação e expor falhas no seu processamento de contexto.
* **Arquivo:** [`US-17.md`](./US-17.md) | **PlantUML:** [`diagrama_us17.txt`](./diagrama_us17.txt)

![Diagrama de Atividades - US-17](./diagrama_us17.png)

---
### US-18: Escanear Anomalias Físicas no Interrogatório

* **Cartão:** Como jogador, eu quero escanear regiões biométricas do entrevistado (rosto, retina e digital) no scanner de integridade biológica, para que eu possa identificar artefatos visuais de renderização sintética (deepfake) ou traços orgânicos autênticos.
* **Arquivo:** [`US-18.md`](./US-18.md) | **PlantUML:** [`diagrama_us18.txt`](./diagrama_us18.txt)

![Diagrama de Atividades - US-18](./diagrama_us18.png)

---
### US-19: Testes de Sistema

* **Cartão:** Como desenvolvedor, eu quero um teste de sistema para validar as funcionalidades do jogo.
* **Arquivo:** [`US-19.md`](./US-19.md) | **PlantUML:** [`diagrama_us19.txt`](./diagrama_us19.txt)

![Diagrama de Atividades - US-19](./diagrama_us19.png)

---
### US-20: Mapa

* **Cartão:** Como jogador, eu quero visualizar um mapa da empresa, para navegar espacialmente entre os setores e me situar na estrutura do ambiente investigado.
* **Arquivo:** [`US-20.md`](./US-20.md) | **PlantUML:** [`diagrama_us20.txt`](./diagrama_us20.txt)

![Diagrama de Atividades - US-20](./diagrama_us20.png)

---
### US-21: Visualizador de Evidências

* **Cartão:** Como jogador, eu quero inspecionar evidências encontradas, para analisar pistas e artefatos suspeitos com maior clareza durante o interrogatório.
* **Arquivo:** [`US-21.md`](./US-21.md) | **PlantUML:** [`diagrama_us21.txt`](./diagrama_us21.txt)

![Diagrama de Atividades - US-21](./diagrama_us21.png)

---
### US-22: Prancheta no Veredito

* **Cartão:** Como jogador, eu quero poder consultar as contradições que sinalizei na prancheta individual de cada NPC durante o Veredito, para poder julgar e comparar a quantidade de incoerências de cada um.
* **Arquivo:** [`US-22.md`](./US-22.md) | **PlantUML:** [`diagrama_us22.txt`](./diagrama_us22.txt)

![Diagrama de Atividades - US-22](./diagrama_us22.png)

---
### US-23: Menu de Opções e Configurações

* **Cartão:** Como jogador, eu quero configurar áudio, vídeo e tutorial em um menu de opções, para adaptar a experiência às minhas preferências e persistir essas escolhas.
* **Arquivo:** [`US-23.md`](./US-23.md) | **PlantUML:** [`diagrama_us23.txt`](./diagrama_us23.txt)

![Diagrama de Atividades - US-23](./diagrama_us23.png)

---
### US-24: Seleção de Personagem

* **Cartão:** Como jogador, eu quero selecionar meu personagem/avatar antes de começar a campanha, para me identificar visualmente durante a partida.
* **Arquivo:** [`US-24.md`](./US-24.md) | **PlantUML:** [`diagrama_us24.txt`](./diagrama_us24.txt)

![Diagrama de Atividades - US-24](./diagrama_us24.png)

---
### US-25: Cena de Introdução

* **Cartão:** Como jogador, eu quero ter introdução ao iniciar o jogo, para compreender a premissa do jogo e o objetivo da investigação.
* **Arquivo:** [`US-25.md`](./US-25.md) | **PlantUML:** [`diagrama_us25.txt`](./diagrama_us25.txt)

![Diagrama de Atividades - US-25](./diagrama_us25.png)

---
### US-26: Transições entre Cenas

* **Cartão:** Como jogador, eu quero transições visuais suaves entre as cenas do jogo e que uma cena mostre explicitamente o dia começando, para ter uma sensação de suspense ao navegar entre as telas.
* **Arquivo:** [`US-26.md`](./US-26.md) | **PlantUML:** [`diagrama_us26.txt`](./diagrama_us26.txt)

![Diagrama de Atividades - US-26](./diagrama_us26.png)

---
### US-27: Tutorial para Versão Final

* **Cartão:** Como jogador novo, quero um tutorial reformulado com base nos testes de usabilidade, para compreender rapidamente as mecânicas do jogo sem confusão ou sobrecarga de informações.
* **Arquivo:** [`US-27.md`](./US-27.md) | **PlantUML:** [`diagrama_us27.txt`](./diagrama_us27.txt)

![Diagrama de Atividades - US-27](./diagrama_us27.png)

---
### US-28: Mural de Funcionários com Foto do Jogador e Ranking Final

* **Cartão:** Como jogador, eu quero visualizar o mural de funcionários exibindo minha foto capturada pela webcam e meu ranking final após concluir o jogo, para ter um registro visual e personalizado do meu desempenho.
* **Arquivo:** [`US-28.md`](./US-28.md) | **PlantUML:** [`diagrama_us28.txt`](./diagrama_us28.txt)

![Diagrama de Atividades - US-28](./diagrama_us28.png)

---
### US-29: Paletas Atualizadas

* **Cartão:** Como jogador, eu quero poder utilizar paletas de cores diversas e bem definidas no jogo, para selecionar a que apresente melhor contraste visual e identidade estética para mim.
* **Arquivo:** [`US-29.md`](./US-29.md) | **PlantUML:** [`diagrama_us29.txt`](./diagrama_us29.txt)

![Diagrama de Atividades - US-29](./diagrama_us29.png)

---
### US-30: Áudio, Trilha Sonora e Efeitos Sonoros

* **Cartão:** Como jogador, eu quero ouvir trilha sonora e efeitos sonoros integrados às ações e cenas do jogo, para ter maior imersão durante os interrogatórios e menus.
* **Arquivo:** [`US-30.md`](./US-30.md) | **PlantUML:** [`diagrama_us30.txt`](./diagrama_us30.txt)

![Diagrama de Atividades - US-30](./diagrama_us30.png)
