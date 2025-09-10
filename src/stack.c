#include "stack.h"
#include <stdlib.h>
#include <stdio.h>

void init_stack(PieceStack *s) {
    s->capacity = 4;
    s->data = (char*) malloc(s->capacity * sizeof(char));
    s->top = 0;
}

void free_stack(PieceStack *s) {
    if (s->data) free(s->data);
    s->data = NULL;
    s->capacity = 0;
    s->top = 0;
}

int is_stack_empty(const PieceStack *s) { return s->top == 0; }

static int ensure_capacity(PieceStack *s, size_t need) {
    if (need <= s->capacity) return 1;
    size_t nc = s->capacity * 2;
    while (nc < need) nc *= 2;
    char *p = (char*) realloc(s->data, nc * sizeof(char));
    if (!p) return 0;
    s->data = p;
    s->capacity = nc;
    return 1;
}

int push_stack(PieceStack *s, char piece) {
    if (!ensure_capacity(s, s->top + 1)) return 0;
    s->data[s->top++] = piece;
    return 1;
}

int pop_stack(PieceStack *s, char *out) {
    if (is_stack_empty(s)) return 0;
    *out = s->data[--s->top];
    return 1;
}

int peek_stack(const PieceStack *s, char *out) {
    if (is_stack_empty(s)) return 0;
    *out = s->data[s->top - 1];
    return 1;
}

void print_stack(const PieceStack *s) {
    printf("Pilha (top=%zu): ", s->top);
    for (size_t i = s->top; i > 0; i--) {
        printf("%c", s->data[i-1]);
        if (i-1 > 0) printf(" -> ");
    }
    printf("\n");
}
