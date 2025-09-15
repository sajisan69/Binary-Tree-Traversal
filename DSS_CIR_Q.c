#include<stdio.h>
#define size 5
int q[size];
int front = -1, rear = -1;

void enqueue(int value) {
    if (front==-1 && rear==((rear+1)%size) || ((rear + 1) % size == front)) {
        printf("Queue is full\n");
        return;
    }
    rear = (rear + 1) % size;
    q[rear] = value;
    if (front == -1) {
        front = 0;
    }
}

int dequeue() {
    if (front == -1 && rear == -1) {
        printf("Queue is empty\n");
        return -1;
    }
    int value = q[front];
    if (front == rear) {
        front = rear = -1;
    } else {
        front = (front + 1) % size;
    }
    return value;
}

void display() {
    if (front == -1) {
        printf("Queue is empty\n");
        return;
    }
    printf("Queue elements: ");
    int i = front;
    while (1) {
        printf("%d ", q[i]);
        if (i == rear) {
            break;
        }
        i = (i + 1) % size;
    }
    printf("\n");
}

int main() {
    enqueue(10);
    enqueue(20);
    enqueue(30);
    display();
    printf("Dequeued: %d\n", dequeue());
    display();
    return 0;
}