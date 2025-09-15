#include <stdio.h>
#define SIZE 5
int queue[SIZE];
int front=-1, rear=-1;
void enqueue(int x){
    if((front==0&&rear=Size-1)) || ((rare+1)%SIZE==front){
        printf("Queue is full (Overflow)\n");
        return;
    }
    if(front==-1&&rare==-1){
        front=rear=0;
    }
    else{
        rear=(rear+1)%size;
    }
    queue[rear]=x;
    printf("Inserted: %d\n", x);
}
void dequeue(){
    if(front==-1&&rear==-1){
        printf("queue is empty (Underflow)\n");
        return;
    }
    printf("Deleted: %d\n", queue[front]);
    if(front==rear){
        front=rear=-1;
    } else {
        front=(front+1)%SIZE;
    }
}
void display() {
    if(front==-1&&rear==-1){
        printf("Queue is empty\n");
        return;
    }
    printf("Queue elements: ");
    int i = front;
    while (i != rear) {
        printf("%d ", queue[i]);
        i = (i + 1) % SIZE;  // Corrected line to avoid syntax error
    }
    printf("%d\n", queue[rear]);  // print the last element
}
int main() {
    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);
    enqueue(50);  // Queue becomes full here
    display();
    dequeue();
    display();
    enqueue(60);
    enqueue(70);
    display();
    return 0;
}
