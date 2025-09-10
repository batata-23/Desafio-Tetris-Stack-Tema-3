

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
