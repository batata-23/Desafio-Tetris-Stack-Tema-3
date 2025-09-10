#ifndef STACK_H
#define STACK_H

#include <stddef.h>

typedef struct {
    char *data; // peças
    size_t capacity;
    size_t top; // number of elements
} PieceStack;

void init_stack(PieceStack *s);
void free_stack(PieceStack *s);
int push_stack(PieceStack *s, char piece); // returns 1 on success
int pop_stack(PieceStack *s, char *out);   // returns 1 on success
int peek_stack(const PieceStack *s, char *out);
void print_stack(const PieceStack *s);
int is_stack_empty(const PieceStack *s);

#endif
