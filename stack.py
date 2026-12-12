class Stack:
    def __init__(self, size):
        self.size = size
        self.arr = [None] * size
        self.top = 0

    def push(self, x):
        if self.isFull():
            return -1
        
        self.arr[self.top] = x
        self.top += 1

        return 0

    def pop(self):
        if self.isEmpty():
            return -1

        x = self.arr[self.top - 1]
        self.arr[self.top - 1] = None
        self.top -= 1

        return x

    def peak(self):
        if self.isEmpty(): 
            return -1
        
        return self.arr[self.top - 1]

    def isEmpty(self):
        return self.arr[0] is None

    def isFull(self):
        return not self.arr[self.size - 1] is None
