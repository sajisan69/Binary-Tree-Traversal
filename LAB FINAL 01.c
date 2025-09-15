//SET- A
#include<stdio.h>
#define size 10
int queue[size];
int front=-1, rear=-1;
void enqueue(int x){
    if(rear==size-1){
        printf("Queue is full\n");
        return;
    }
    if(front==-1)
        front=0;
    rear++;
    queue[rear]=x;
    printf("Enqueued: %d\n", x);
}
void dequeue(){
    if(front==-1||front>rear){
        printf("Queue is empty\n");
        return; 
    }
    printf("Dequeued: %d\n", queue[front]);
    front++;
}
void display(){
    if(front==-1||front>rear){
        printf("Queue is empty");
        return; 
    }
    printf("Queue elements: ");
    for(int i=front; i<=rear; i++){
        printf("%d ", queue[i]);
    }
    printf("\n");
}
int main(){
    enqueue(10);
    display();
    enqueue(20);
    display();
    enqueue(30);
    display();
    enqueue(40);
    display();
    enqueue(50);
    display();
    dequeue();
    display();
    dequeue();
    display();
}
