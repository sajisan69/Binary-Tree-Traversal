// Set-D Q1
// Calculate the sum of elements in a queue

#include <stdio.h>
#define N 5

int queue[N];
int front = -1, rear = -1;

void enqueue(int data) {
    if (rear == N - 1) {
        printf("Queue Overflow\n");
    } else {
        if (front == -1) front = 0;
        queue[++rear] = data;
    }
}

int sumQueue() {
    if (front == -1) {
        return 0;
    }
    int sum = 0;
    for (int i = front; i <= rear; i++) {
        sum += queue[i];
    }
    return sum;
}

void display() {
    if (front == -1) {
        printf("Queue is empty\n");
        return;
    }
    printf("Queue elements: ");
    for (int i = front; i <= rear; i++) {
        printf("%d ", queue[i]);
    }
    printf("\n");
}

int main() {
    enqueue(10);
    enqueue(20);
    enqueue(30);
    display();

    printf("Sum of elements: %d\n", sumQueue());

    return 0;
}
