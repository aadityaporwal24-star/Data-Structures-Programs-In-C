#include<stdio.h>
#include<stdlib.h>

struct Node{
    int data;
    struct Node *next;
};

struct Node*top=NULL;

void push(int x){
    struct Node*newnode=malloc(sizeof(struct Node));
    newnode->data=x;
    newnode->next=top;
    top=newnode;
}

void pop(){
    if(top==NULL){
        printf("Stack Underflow \n");
        return;
    }
    struct Node*temp=top;
    top=top->next;
    free(temp);

}
void peek(){
    if(top==NULL){
        printf("Empty Stack \n");
        return;
    }
    printf("Top Element:%d\n",top->data);

}
void traverse(){
    if(top==NULL){
        printf("Empty Stack\n");
        return;
    }
    struct Node*temp=top;
    while(temp!=NULL){
        printf("%d  ",temp->data);
        temp=temp->next;
    }
    printf("\n");
}

int main(){
    push(10);
    push(20);
    push(30);
    push(40);
    push(50);

    printf("Stack:\n");
    traverse();

    peek();

    pop();
    printf("Stack after POP\n");
    traverse();
    return 0;



}