class Queue:
    def __init__(self, size):
        self.size = size
        self.head = 0
        self.tail = 0
        self.arr = [None] * size

    def enqueue(self, x):
        if self.isFull():
            return -1

        if self.head == (self.size - 1):
            self.rollBack()

        self.arr[self.head] = x
        self.head += 1

        return 0

    def deque(self):
        if self.isEmpty():
            return -1

        x = self.arr[self.tail]
        self.arr[self.tail] = None
        self.tail += 1

        return x

    def front(self):
        if self.isEmpty():
            return -1
        
        return self.arr[self.head - 1]

    def rollBack(self):
        start = self.tail
        end = self.head - 1

        for i in range(start, end + 1):
            element = self.arr[i]
            newPos = i - start

            self.arr[i] = None

            self.arr[newPos] = element

        self.tail = 0
        self.head = end - start + 1

        return 0

    def isEmpty(self):
        return self.tail == self.head

    def isFull(self):
        return (self.tail == 0) and (self.head == self.size)

q = Queue(10)
