#include "queue.h"
#include <stdio.h>

void init_queue(PieceQueue *q) {
    q->head = 0;
    q->tail = 0;
    q->size = 0;
}

int is_queue_empty(const PieceQueue *q) { return q->size == 0; }
int is_queue_full(const PieceQueue *q) { return q->size == QUEUE_MAX; }

int enqueue(PieceQueue *q, char piece) {
    if (is_queue_full(q)) return 0;
    q->data[q->tail] = piece;
    q->tail = (q->tail + 1) % QUEUE_MAX;
    q->size++;
    return 1;
}

int dequeue(PieceQueue *q, char *out) {
    if (is_queue_empty(q)) return 0;
    *out = q->data[q->head];
    q->head = (q->head + 1) % QUEUE_MAX;
    q->size--;
    return 1;
}

int peek_queue(const PieceQueue *q, char *out) {
    if (is_queue_empty(q)) return 0;
    *out = q->data[q->head];
    return 1;
}

void print_queue(const PieceQueue *q) {
    printf("Fila (size=%d): ", q->size);
    int idx = q->head;
    for (int i=0;i<q->size;i++) {
        printf("%c", q->data[idx]);
        if (i+1<q->size) printf(" -> ");
        idx = (idx + 1) % QUEUE_MAX;
    }
    printf("\n");
}
