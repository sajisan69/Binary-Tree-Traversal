//Implement Stack (LIFO) using two Queues (FIFO)
#include <stdio.h>
#define N 5

int Q1[N], Q2[N];
int front1 = -1, rear1 = -1;
int front2 = -1, rear2 = -1;
int count = 0;

// Enqueue into Q1
void enqueue1(int data) {
    if (rear1 == N - 1) {
        printf("Queue 1 Overflow\n");
    } else {
        if (front1 == -1) front1 = 0;
        Q1[++rear1] = data;
    }
}

// Enqueue into Q2
void enqueue2(int data) {
    if (rear2 == N - 1) {
        printf("Queue 2 Overflow\n");
    } else {
        if (front2 == -1) front2 = 0;
        Q2[++rear2] = data;
    }
}

// Dequeue from Q1
int dequeue1() {
    if (front1 == -1 || front1 > rear1) {
        printf("Queue 1 Underflow\n");
        return -1;
    } else {
        return Q1[front1++];
    }
}

// Dequeue from Q2
int dequeue2() {
    if (front2 == -1 || front2 > rear2) {
        printf("Queue 2 Underflow\n");
        return -1;
    } else {
        return Q2[front2++];
    }
}

// Push operation (costly)
void push(int x) {
    enqueue2(x);

    if (front1 != -1 && rear1 != -1) {
    for (int i = front1; i <= rear1; i++) {
        enqueue2(Q1[i]);
        }
    }


    // Swap Q1 and Q2
    int temp[N];
    for (int i = 0; i < N; i++) temp[i] = Q1[i];
    for (int i = 0; i < N; i++) Q1[i] = Q2[i];
    for (int i = 0; i < N; i++) Q2[i] = temp[i];

    // Reset front and rear pointers
    front2 = rear2 = -1;
    front1 = 0;
    rear1 = count;
    count++;
}

// Pop operation
void pop() {
    if (front1 == -1 || front1 > rear1) {
        printf("Stack is empty\n");
        return;
    }
    printf("Popped: %d\n", Q1[front1++]);
    count--;
}

// Display function
void display() {
    printf("Stack: ");
    for (int i = front1; i <= rear1; i++) {
        printf("\n%d ", Q1[i]);

    }
    printf("\ntop element= %d", Q1[front1]);
    printf("\n\n");
}

// Main function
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

