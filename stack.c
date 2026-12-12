#include <stdio.h>
#include <stdlib.h>

typedef struct {
  int size;
  int top;
  int * arr;
} Stack;

Stack * createStack(int size);
int push(Stack * s, int x);
int pop(Stack * s);
int peak(Stack * s);
bool isEmpty(Stack * s);
bool isFull(Stack * s);

int main() {
  Stack * s = createStack(5);

  return 0;
}

//------------------------------------------------------------------------------


Stack * createStack(int size) {
  Stack * s = malloc(sizeof(Stack));

  if (s == NULL) {
    return NULL;
  }

  s->size = size;
  s->top = -1;
  s->arr = malloc(size * sizeof(int));

  if (s->arr == NULL) {
    free(s);
    return NULL;
  }

  return s;
}


int push(Stack * s, int x) {
  if (isFull(s)) {
    return -1;
  }

  s->arr[s->top + 1] = x;
  s->top++;

  return 0;
}


int pop(Stack * s) {
  if (isEmpty(s)) {
    return -1;
  }

  s->top--;
  int x = s->arr[s->top + 1];

  return x;
}


int peak(Stack * s) {
  int x = s->arr[s->top];

  return x;
}

bool isEmpty(Stack * s) {
  if (s->top == -1) {
    return true;
  }

  return false;
}

bool isFull(Stack * s) {
  if ((s->top - s->size) >= -1) {
    return true;
  }

  return false;
}
