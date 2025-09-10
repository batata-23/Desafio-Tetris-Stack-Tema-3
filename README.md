# Tetris Stack - Projeto em C (Fila e Pilha)

Este projeto implementa estruturas de dados clássicas (fila circular e pilha) em C
e as aplica ao gerenciamento de peças do jogo *Tetris Stack*.
Objetivos cumpridos:
- Implementação de fila circular para as peças futuras.
- Implementação de pilha para reserva de peças (hold).
- Operações: enfileirar, desenfileirar, empilhar, desempilhar, trocar entre as estruturas.
- Integração e menu interativo para testes manuais.
- Modularização em múltiplos arquivos `.c`/`.h`, `Makefile` e `README.md`.

## Estrutura do repositório
```
/TetrisStackProject
  /src
    main.c
    queue.c
    queue.h
    stack.c
    stack.h
    integracao.c
    integracao.h
  Makefile
  README.md
```

## Como compilar
No diretório do projeto execute:
```
make
```
Isso gera o executável `tetrisstack`.

## Como usar
Rode `./tetrisstack`. O programa possui um menu com opções para:
- Mostrar fila e pilha
- Enfileirar nova peça (tipo char: I,O,T,S,Z,J,L)
- Desenfileirar (pegar próxima peça para jogar)
- Empilhar peça (reservar)
- Desempilhar peça (recuperar)
- Trocar entre pilha e início da fila
- Rotação de várias operações demonstrativas

## Observações
- Código pensado para fins acadêmicos e entregas.
- Fila implementada de forma circular em array estático.
- Pilha implementada em array dinâmico (malloc/realloc) para demonstrar gerenciamento de memória.
- Integração inclui função para "swap" entre hold e próxima peça.
