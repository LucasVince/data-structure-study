#include <stdio.h>
#include <stdlib.h>

typedef struct {
  int size;
  int top;
  int * arr;
} stack;

stack * createStack(int size);
int push(stack * s, int x);
int pop(stack * s);
int peak(stack * s);
bool isEmpty(stack * s);
bool isFull(stack * s);

int main() {
  stack * s = createStack(5);

  return 0;
}

//------------------------------------------------------------------------------


stack * createStack(int size) {
  stack * s = malloc(sizeof(stack));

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


int push(stack * s, int x) {
  if (isFull(s)) {
    return -1;
  }

  s->arr[s->top + 1] = x;
  s->top++;

  return 0;
}


int pop(stack * s) {
  if (isEmpty(s)) {
    return -1;
  }

  s->top--;
  int x = s->arr[s->top + 1];

  return x;
}


int peak(stack * s) {
  int x = s->arr[s->top];

  return x;
}

bool isEmpty(stack * s) {
  if (s->top == -1) {
    return true;
  }

  return false;
}

bool isFull(stack * s) {
  if ((s->top - s->size) >= -1) {
    return true;
  }

  return false;
}
