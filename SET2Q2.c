// Set-B Q2
// Implement a queue using two stacks

#include <stdio.h>
#define N 5

int stack1[N], stack2[N];
int top1 = -1, top2 = -1;

void push1(int x) {
    if (top1 == N - 1) {
        printf("Stack1 Overflow\n");
    } else {
        stack1[++top1] = x;
    }
}

int pop1() {
    if (top1 == -1) {
        printf("Stack1 Underflow\n");
        return -1;
    }
    return stack1[top1--];
}

void push2(int x) {
    if (top2 == N - 1) {
        printf("Stack2 Overflow\n");
    } else {
        stack2[++top2] = x;
    }
}

int pop2() {
    if (top2 == -1) {
        printf("Stack2 Underflow\n");
        return -1;
    }
    return stack2[top2--];
}

void enqueue(int x) {
    push1(x);
}

void dequeue() {
    if (top2 == -1) {
        while (top1 != -1) {
            push2(pop1());
        }
    }
    int val = pop2();
    if (val != -1) {
        printf("Dequeued: %d\n", val);
    }
}

void display() {
    if (top1 == -1 && top2 == -1) {
        printf("Queue is empty\n");
        return;
    }

    printf("Queue elements: ");

    for (int i = top2; i >= 0; i--) {
        printf("%d ", stack2[i]);
    }
    for (int i = 0; i <= top1; i++) {
        printf("%d ", stack1[i]);
    }
    printf("\n");
}

int main() {
    enqueue(10);
    enqueue(20);
    enqueue(30);
    display();

    dequeue();
    display();

    enqueue(40);
    display();

    return 0;
}
