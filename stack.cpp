#include <iostream>
using namespace std;

using namespace std;

class Stack {
public:
    int size;
    int top;

    Stack(int size) {
        this->size = size;
        this->top = -1;
        this->arr = new int[size];
    }

    int push(int x) {
        if (this->isFull()) {
            return -1;
        }

        this->top++;
        this->arr[this->top] = x;

        return 0;
    }

    int pop() {
        if (this->isEmpty()) {
            return -1;
        }

        int x = this->arr[this->top];
        this->top--;

        return x;
    }

    int peak() {
        if (this->isEmpty()) {
            return -1;
        }

        int x = this->arr[this->top];

        return x;
    }

    bool isFull() {
        if (this->top >= this->size - 1) {
            return true;
        }

        return false;
    }

    bool isEmpty() {
        if (this->top <= -1) {
            return true;
        }

        return false;
    }

    ~Stack() {
        delete[] arr;
    }

private:
    int* arr;
};

int main() {
    Stack s = Stack(10);

    return 0;
}
