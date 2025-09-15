// Set-B Q1
// Delete nth element of a queue and check validity

#include <stdio.h>
#define N 5

int queue[N];
int front = -1, rear = -1;

void enqueue(int data) {
    if ((rear + 1) % N == front) {
        printf("Queue Overflow\n");
        return;
    }
    if (front == -1) front = 0;
    rear = (rear + 1) % N;
    queue[rear] = data;
}

int dequeue() {
    if (front == -1) return -1;
    int val = queue[front];
    if (front == rear) front = rear = -1;
    else front = (front + 1) % N;
    return val;
}

void display() {
    if (front == -1) {
        printf("Queue is empty\n");
        return;
    }
    printf("Queue elements: ");
    int i = front;
    while (1) {
        printf("%d ", queue[i]);
        if (i == rear) break;
        i = (i + 1) % N;
    }
    printf("\n");
}

void deleteNth(int n) {
    if (front == -1) {
        printf("Queue is empty\n");
        return;
    }
    int count = 0;
    int size = (rear >= front) ? (rear - front + 1) : (N - front + rear + 1);
    if (n < 1 || n > size) {
        printf("Invalid position\n");
        return;
    }

    int tempQueue[N];
    int tempFront = -1, tempRear = -1;

    for (int i = 1; i <= size; i++) {
        int val = dequeue();
        if (i != n) {
            if (tempFront == -1) tempFront = 0;
            tempQueue[++tempRear] = val;
        }
    }

    front = tempFront;
    rear = tempRear;
    for (int i = tempFront; i <= tempRear; i++) {
        queue[i] = tempQueue[i];
    }
    printf("Deleted element at position %d\n", n);
}

int main() {
    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);
    display();

    deleteNth(3);
    display();

    deleteNth(5);
    display();

    return 0;
}
