#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "queue.h"
#include "stack.h"
#include "integracao.h"

void print_menu() {
    printf("\n=== Tetris Stack - Fila e Pilha ===\n");
    printf("1) Mostrar fila\n");
    printf("2) Mostrar pilha (hold)\n");
    printf("3) Enfileirar peça (I,O,T,S,Z,J,L)\n");
    printf("4) Desenfileirar (pegar próxima)\n");
    printf("5) Reservar próxima (dequeue -> push)\n");
    printf("6) Recuperar reserva (pop -> enqueue front)\n");
    printf("7) Trocar hold com próxima (swap)\n");
    printf("8) Seed padrão e mostrar\n");
    printf("0) Sair\n");
    printf("Escolha: ");
}

int enqueue_front(PieceQueue *q, char piece) {
    // place piece at front by rotating: extract all to temp, enqueue piece, then re-enqueue temp
    char temp[QUEUE_MAX];
    int n = q->size;
    int idx = q->head;
    for (int i=0;i<n;i++) {
        temp[i] = q->data[idx];
        idx = (idx + 1) % QUEUE_MAX;
    }
    init_queue(q);
    if (!enqueue(q, piece)) return 0;
    for (int i=0;i<n;i++) if (!enqueue(q, temp[i])) return 0;
    return 1;
}

int main() {
    PieceQueue q;
    PieceStack s;
    init_queue(&q);
    init_stack(&s);

    seed_queue(&q, "TISZJLOI"); // exemplo inicial

    int opt;
    while (1) {
        print_menu();
        if (scanf("%d", &opt) != 1) { while(getchar()!='\n'); printf("Entrada inválida\n"); continue; }
        while(getchar()!='\n');
        if (opt == 0) break;
        if (opt == 1) print_queue(&q);
        else if (opt == 2) print_stack(&s);
        else if (opt == 3) {
            char c; printf("Peça para enfileirar: "); if (scanf("%c", &c)!=1) { while(getchar()!='\n'); continue; }
            while(getchar()!='\n');
            if (c!='I'&&c!='O'&&c!='T'&&c!='S'&&c!='Z'&&c!='J'&&c!='L') { printf("Peça inválida\n"); continue; }
            if (enqueue(&q, c)) printf("Enfileirado %c\n", c);
            else printf("Fila cheia\n");
        }
        else if (opt == 4) {
            char p;
            if (dequeue(&q, &p)) printf("Próxima peça: %c\n", p);
            else printf("Fila vazia\n");
        }
        else if (opt == 5) {
            if (reserve_next_piece(&q, &s)) printf("Reservado com sucesso\n");
            else printf("Não foi possível reservar (fila vazia ou erro)\n");
        }
        else if (opt == 6) {
            char p;
            if (!pop_stack(&s, &p)) { printf("Pilha vazia\n"); continue; }
            if (!enqueue_front(&q, p)) { printf("Erro ao recolocar peça na fila\n"); }
            else printf("Recuperado %c para frente da fila\n", p);
        }
        else if (opt == 7) {
            if (swap_hold_with_next(&q, &s)) printf("Swap realizado\n");
            else printf("Swap não realizado (pilha vazia ou fila vazia)\n");
        }
        else if (opt == 8) {
            seed_queue(&q, "IOTSZJLIOT"); print_queue(&q); print_stack(&s);
        }
        else printf("Opção inválida\n");
    }

    free_stack(&s);
    return 0;
}
