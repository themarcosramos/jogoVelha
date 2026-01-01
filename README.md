# Jogo da Velha em C

Este projeto implementa o clássico jogo da velha (tic-tac-toe) em linguagem C para dois jogadores no terminal.

## Como funciona
- O tabuleiro é representado por uma matriz 3x3.
- Os jogadores alternam as jogadas, escolhendo uma posição de 1 a 9.
- O programa verifica se a posição está livre antes de aceitar a jogada.
- Após cada jogada, verifica se há um vencedor (três símbolos iguais em linha, coluna ou diagonal).
- O jogo termina quando um jogador vence ou todas as posições são preenchidas (empate).

## Como compilar e executar

```
gcc jogoVelha.c -o jogoVelha
./jogoVelha
```

## Estrutura do código
- `desenhaTabuleiro`: exibe o tabuleiro na tela.
- `jogar`: realiza a jogada do jogador, se a posição estiver livre.
- `verificarVencedor`: verifica se há um vencedor após cada jogada.
- `main`: controla o fluxo do jogo, alternando entre os jogadores e exibindo mensagens.

---

Sinta-se à vontade para modificar e melhorar o código!
