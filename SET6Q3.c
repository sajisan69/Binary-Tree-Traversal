// Set-B Q3
// Implement queue using stacks

#include <stdio.h>
#define N 5

int stack1[N], stack2[N];
int top1 = -1, top2 = -1;

void push1(int data) {
    if (top1 == N - 1) {
        printf("Stack1 Overflow\n");
        return;
    }
    stack1[++top1] = data;
}

int pop1() {
    if (top1 == -1) return -1;
    return stack1[top1--];
}

void push2(int data) {
    if (top2 == N - 1) {
        printf("Stack2 Overflow\n");
        return;
    }
    stack2[++top2] = data;
}

int pop2() {
    if (top2 == -1) return -1;
    return stack2[top2--];
}

void enqueue(int data) {
    push1(data);
}

void dequeue() {
    if (top1 == -1 && top2 == -1) {
        printf("Queue is empty\n");
        return;
    }
    if (top2 == -1) {
        while (top1 != -1) {
            push2(pop1());
        }
    }
    int val = pop2();
    printf("Dequeued: %d\n", val);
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
