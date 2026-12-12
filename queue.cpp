#include <iostream>

using namespace std;

class Queue {
public:
    int size;
    int head;
    int tail;

    Queue(int size) {
        this->size = size;
        this->head = 0;
        this->tail = 0;
        this->arr = new int[size];
    }

    int enqueue(int x) {
        if (this->isFull()) {
            return -1;
        }

        if (this->head == this->size) {
            this->rollBack();
        }

        this->arr[this->head] = x;
        this->head++;

        return 0;
    }

    int deque() {
        if (this->isEmpty()) {
            return -1;
        }

        int x = this->arr[this->head];
        this->tail++;

        return x;
    }

    int front() {
        if (this->isEmpty()) {
            return -1;
        }

        int x = this->arr[this->tail];

        return x;
    }

    int rollBack() {
        int start = this->tail;
        int end = this->head - 1;

        for (int i = start ; i < end + 1 ; i++) {
            int element = this->arr[i];
            int newPos = i - start;

            this->arr[newPos] = element;
        }

        this->tail = 0;
        this->head = end - start + 1;

        return 0;
    }

    bool isEmpty() {
        if (this->tail == this->head) {
            return true;
        }

        return false;
    }

    bool isFull() {
        if ((this->tail == 0) and (this->head == this->size)) {
            return true;
        }

        return false;
    }

    ~Queue() {
        delete[] arr;
    }

private:
    int * arr;
};

int main() {
    Queue q = Queue(5);

    return 0;
}
