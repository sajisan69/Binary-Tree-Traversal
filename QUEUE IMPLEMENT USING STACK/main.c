//Implement Queue using Two Stacks
#include <stdio.h>
#define N 5

int S1[N], S2[N];
int top1 = -1, top2 = -1;
int count = 0;

// Push to Stack 1
void push1(int data) {
    if (top1 == N - 1) {
        printf("Stack 1 Overflow\n");
    } else {
        top1++;
        S1[top1] = data;
    }
}

// Push to Stack 2
void push2(int data) {
    if (top2 == N - 1) {
        printf("Stack 2 Overflow\n");
    } else {
        top2++;
        S2[top2] = data;
    }
}

// Pop from Stack 1
int pop1() {
    if (top1 == -1) {
        printf("Stack 1 Underflow\n");
        return -1;
    } else {
        return S1[top1--];
    }
}

// Pop from Stack 2
int pop2() {
    if (top2 == -1) {
        printf("Stack 2 Underflow\n");
        return -1;
    } else {
        return S2[top2--];
    }
}

// Enqueue operation
void enqueue(int x) {
    push1(x);
    count++;
}

// Dequeue operation
void dequeue() {
    int i, a, b;

    if (top1 == -1 && top2 == -1) {
        printf("Queue is empty\n");
    } else {
        for (i = 0; i < count; i++) {
            a = pop1();
            push2(a);
        }

        b = pop2();
        printf("Dequed: %d\n", b);
        count--;

        for (i = 0; i < count; i++) {
            a = pop2();
            push1(a);
        }
    }
}

// Display the queue
void display() {
    printf("Queue: ");
    for (int i = 0; i <= top1; i++) {
        printf("%d ", S1[i]);
    }
    printf("\nFront element= %d",S1[0]);
    printf("\nRear element= %d",S1[top1]);
    printf("\n\n");
}

// Main function
int main() {
    enqueue(5);
    enqueue(2);
    enqueue(-1);
    display();
    dequeue();
    display();
    enqueue(7);
    display();
    dequeue();
    display();

    return 0;
}

