// Set-A Q3
// Implement stack using queues

#include <stdio.h>
#define N 5

int Q1[N], Q2[N];
int front1 = -1, rear1 = -1;
int front2 = -1, rear2 = -1;

void enqueue1(int data) {
    if (rear1 == N - 1) return;
    if (front1 == -1) front1 = 0;
    Q1[++rear1] = data;
}

int dequeue1() {
    if (front1 == -1 || front1 > rear1) return -1;
    return Q1[front1++];
}

void enqueue2(int data) {
    if (rear2 == N - 1) return;
    if (front2 == -1) front2 = 0;
    Q2[++rear2] = data;
}

int dequeue2() {
    if (front2 == -1 || front2 > rear2) return -1;
    return Q2[front2++];
}

void push(int x) {
    enqueue2(x);
    while (front1 != -1 && front1 <= rear1) {
        enqueue2(dequeue1());
    }
    front1 = front2;
    rear1 = rear2;
    for (int i = 0; i <= rear2; i++) Q1[i] = Q2[i];
    front2 = rear2 = -1;
}

void pop() {
    if (front1 == -1 || front1 > rear1) {
        printf("Stack is empty\n");
        return;
    }
    printf("Popped: %d\n", dequeue1());
}

void display() {
    if (front1 == -1) {
        printf("Stack is empty\n");
        return;
    }
    printf("Stack elements: ");
    for (int i = front1; i <= rear1; i++) {
        printf("%d ", Q1[i]);
    }
    printf("\n");
}

int main() {
    push(10);
    push(20);
    push(30);
    display();

    pop();
    display();

    push(40);
    display();

    return 0;
}
