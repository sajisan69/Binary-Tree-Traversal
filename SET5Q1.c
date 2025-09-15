// Set-A Q1
// Compute average value of elements in a queue (array implementation)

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
    if (front == -1) {
        printf("Queue Underflow\n");
        return -1;
    }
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

float average() {
    if (front == -1) return 0;
    int sum = 0, count = 0;
    int i = front;
    while (1) {
        sum += queue[i];
        count++;
        if (i == rear) break;
        i = (i + 1) % N;
    }
    return (float)sum / count;
}

int main() {
    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);
    display();
    printf("Average: %.2f\n", average());

    dequeue();
    dequeue();
    display();
    printf("Average: %.2f\n", average());

    return 0;
}
