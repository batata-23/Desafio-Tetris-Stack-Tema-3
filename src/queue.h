#ifndef QUEUE_H
#define QUEUE_H

#define QUEUE_MAX 64

typedef struct {
    char data[QUEUE_MAX]; // peças representadas por chars: 'I','O','T','S','Z','J','L'
    int head; // index of next to dequeue
    int tail; // index of next free slot to enqueue
    int size;
} PieceQueue;

void init_queue(PieceQueue *q);
int enqueue(PieceQueue *q, char piece); // returns 1 on success, 0 on full
int dequeue(PieceQueue *q, char *out);  // returns 1 on success, 0 on empty
int peek_queue(const PieceQueue *q, char *out); // peek next piece without removing
void print_queue(const PieceQueue *q);
int is_queue_empty(const PieceQueue *q);
int is_queue_full(const PieceQueue *q);
