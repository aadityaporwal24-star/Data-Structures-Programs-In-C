#include<stdio.h>
#include<stdlib.h>

struct Node{
    int data;
    struct Node *next;
};

struct Node*head=NULL;

void InsertBegin(int x){
    struct Node*newnode=malloc(sizeof(struct Node));
    newnode->data=x;
    newnode->next=head;
    head=newnode;
}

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

void DeleteBegin(){
    if(head==NULL){
        printf("List Empty \n");
        return;
    }
    struct Node*temp=head;
    head=head->next;
    free(temp);

}

void DeleteEnd(){
    if(head==NULL){
        printf("List Empty \n");
        return;
    }    

    if(head->next==NULL){
        free(head);
        head=NULL;
        return;
    }

    struct Node*temp=head;
    while(temp->next->next!=NULL){
        temp=temp->next;
    }
    free(temp->next);
    temp->next=NULL;

}

void DeleteValue(int x){
    struct Node*temp=head,*prev=NULL;
    while(temp!=NULL && temp->data!=x){
        prev=temp;
        temp=temp->next;
    }
    if(temp==NULL) return;//VALUE NOT FOUND 
    if(prev==NULL){
        head=head->next;
    }
    
    else{
        prev->next=temp->next; 
    }
    free(temp);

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

int main(){
    printf("HELLO DOSTON \n");
    
    InsertBegin(20);
    InsertBegin(10);
    InsertEnd(30);
    InsertEnd(40);
    InsertEnd(50);
    InsertEnd(60);

    printf("Linked List \n");
    display();

    DeleteBegin();
    printf("Linked List after delete begin \n");
    display();

    DeleteEnd();
    printf("Linked List after delete end \n");
    display();

    DeleteValue(30);
    printf("Linked List after delete 30 \n");
    display();

    return 0;

}