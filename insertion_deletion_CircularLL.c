#include<stdio.h>
#include<stdlib.h>

struct Node{
    int data;
    struct Node*next;
    
};

struct Node*head=NULL;
void InsertBegin(int x){
    struct Node *newnode=malloc(sizeof(struct Node));
    newnode->data=x;

    if(head==NULL){
        head=newnode;
        newnode->next=head;
        return;
    }

    struct Node*temp=head;
    while(temp->next!=head){
        temp=temp->next;
    }
    newnode->next=head;
    temp->next=newnode;
    head=newnode;

}

void DeleteEnd(){
    if(head==NULL){
        printf("List Empty\n");
        return;
    }
    if(head->next==head){
        free(head);
        head=NULL;
        return;
    }
    struct Node *temp=head;
    struct Node*prev=NULL;
    while(temp->next !=head){
        prev=temp;
        temp=temp->next;
    }
    prev->next=head;
    free(temp);
}

void display(){
    if(head==NULL){
        printf("Empty List\n");
        return;
    }
    struct Node*temp=head;
    do {
    printf("%d->", temp->data);
    temp = temp->next;
    } while (temp != head);

    printf("HEAD");
    printf("\n");
}

int main(){
    InsertBegin(10);
    InsertBegin(20);
    InsertBegin(30);
    InsertBegin(40);
    InsertBegin(50);
    printf(" Original CLL:\n");
    display();
    DeleteEnd();
    printf("CLL after DeleteEnd:\n");
    display();



    return 0;
}
