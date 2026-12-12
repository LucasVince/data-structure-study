#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int size;
    int head;
    int tail;
    int * arr;
} Queue;

Queue * createQueue(int size);
int enqueue(Queue * q, int x);
int deque(Queue * q);
int front(Queue * q);
int rollBack(Queue * q);
bool isEmpty(Queue * q);
bool isFull(Queue * q);

int main() {
    Queue * q = createQueue(10);

    return 0;
}

//------------------------------------------------------------------------------

Queue * createQueue(int size) {
    Queue * q = malloc(sizeof(Queue));

    if (q == NULL) {
        return NULL;
    }

    q->size = size;
    q->head = 0;
    q->tail = 0;
    q->arr = malloc(size * sizeof(int));

    if (q->arr == NULL) {
        free(q);
        return NULL;
    }

    return q;
}

int enqueue(Queue * q, int x) {
    if (isFull(q)) {
        return -1;
    }

    if (q->head == q->size) {
        rollBack(q);
    }

    q->arr[q->head] = x;
    q->head++;

    return 0;
}

int deque(Queue * q) {
    if (isEmpty(q)) {
        return -1;
    }

    int x = q->arr[q->head];
    q->tail++;

    return x;
}

int front(Queue * q) {
    if (isEmpty(q)) {
        return -1;
    }

    int x = q->arr[q->tail];

    return x;
}

int rollBack(Queue * q) {
    int start = q->tail;
    int end = q->head - 1;

    for (int i = start ; i < end + 1 ; i++) {
        int element = q->arr[i];
        int newPos = i - start;

        q->arr[newPos] = element;
    }

    q->tail = 0;
    q->head = end - start + 1;

    return 0;
}

bool isEmpty(Queue * q) {
    if (q->tail == q->head) {
        return true;
    }

    return false;
}

bool isFull(Queue * q) {
    if ((q->tail == 0) && (q->head == q->size)) {
        return true;
    }

    return false;
}
