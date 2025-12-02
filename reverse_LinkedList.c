#include<stdio.h>
#include<stdlib.h>

struct Node{
    int data;
    struct Node *next;

};

struct Node*head=NULL;

void InsertEnd(int x){
    struct Node*newnode=malloc(sizeof(struct Node));
    newnode->data=x;
    newnode->next=NULL;
    if(head==NULL){
        head=newnode;
        return ;
    }
    struct Node*temp=head;
    while(temp->next!=NULL){
        temp=temp->next;
    }
    
    temp->next=newnode;
    
}

void display(){
    if(head==NULL){
        printf("Empty List\n");
        return;
    }
    struct Node*temp=head;
    while(temp!=NULL){
        printf("%d->",temp->data);
        temp=temp->next;
    }
    printf("NULL");
    printf("\n");
}



void reverse(){
    struct Node*curr=head,*prev=NULL,*next;
    while(curr!=NULL){
        next=curr->next;
        curr->next= prev;
        prev=curr;
        curr=next;
    }
    head=prev;
}

int main(){
    InsertEnd(10);
    InsertEnd(20);
    InsertEnd(30);
    InsertEnd(40);
    InsertEnd(50);
    InsertEnd(60);
    printf("Original LINKED LIST:\n");
    display();

    reverse();

    printf("LINKED LIST after REVERSE:\n");

    display();

    return 0;

}