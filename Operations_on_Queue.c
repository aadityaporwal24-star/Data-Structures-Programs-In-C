#include<stdio.h>
#define MAX 100

int queue[MAX],front=0,rear=-1;

void enqueue(int x ){
    if(rear==MAX-1){
        printf("Overflow");
    }
    else{
        rear=rear+1;
        queue[rear]=x;
    }

}

void dequeue(){
    if(front>rear){
        printf("Underflow");
    }
    else{
        printf("Dequeued:%d\n",queue[front]);
        front=front+1;
    }

}
void display(){
    for(int i =front;i<=rear;i++){
        printf("%d ",queue[i]);
    }
    printf("\n");
}

int main(){
    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);
    enqueue(50);
    printf("...Original Queue...\n");
    display();
    dequeue();
    dequeue();
    printf("...Queue after Dequeue Operation...\n");
    display();
    return 0;


}