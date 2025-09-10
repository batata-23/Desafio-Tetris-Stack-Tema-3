#include "integracao.h"
#include <stdio.h>
#include <string.h>

int reserve_next_piece(PieceQueue *q, PieceStack *s) {
    char p;
    if (!dequeue(q, &p)) return 0;
    if (!push_stack(s, p)) {
        // push failed, try to re-enqueue to avoid losing piece
        enqueue(q, p);
        return 0;
    }
    return 1;
}

int swap_hold_with_next(PieceQueue *q, PieceStack *s) {
    if (is_stack_empty(s)) return 0; // nothing to swap
    char hold;
    if (!pop_stack(s, &hold)) return 0;
    char next;
    if (!dequeue(q, &next)) {
        // no next piece, put back hold
        push_stack(s, hold);
        return 0;
    }
    // now push 'next' into stack, and enqueue 'hold' at front of queue
    if (!push_stack(s, next)) {
        // failed to push, restore state
        enqueue(q, next);
        push_stack(s, hold);
        return 0;
    }
    // place hold at front: easiest way is to rotate queue by enqueueing hold then move all elements
    // Simpler: create temp array to reorder so hold becomes head
    char temp[QUEUE_MAX];
    int n = q->size;
    int idx = q->head;
    for (int i=0;i<n;i++) {
        temp[i] = q->data[idx];
        idx = (idx + 1) % QUEUE_MAX;
    }
    // put hold as first element
    init_queue(q);
    enqueue(q, hold);
    for (int i=0;i<n;i++) enqueue(q, temp[i]);
    return 1;
}

void seed_queue(PieceQueue *q, const char *pattern) {
    init_queue(q);
    for (size_t i=0;i<strlen(pattern);i++) {
        char c = pattern[i];
        if (c=='I'||c=='O'||c=='T'||c=='S'||c=='Z'||c=='J'||c=='L') enqueue(q, c);
    }
}
