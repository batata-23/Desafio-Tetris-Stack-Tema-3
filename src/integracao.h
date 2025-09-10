#ifndef INTEGRACAO_H
#define INTEGRACAO_H

#include "queue.h"
#include "stack.h"

// move next piece from queue to stack (reserve). Returns 1 on success.
int reserve_next_piece(PieceQueue *q, PieceStack *s);

// swap top of stack (hold) with front of queue (next piece). If stack empty, do nothing.
int swap_hold_with_next(PieceQueue *q, PieceStack *s);

// refill queue from a provided pattern string (useful to seed).
void seed_queue(PieceQueue *q, const char *pattern);

#endif
