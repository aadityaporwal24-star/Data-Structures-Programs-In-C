#include<stdio.h>
#include<stdlib.h>

struct Node{
    int data;
    struct Node *next;
    struct Node *prev;
};
struct Node*head =NULL;

void InsertBegin(int x){
    struct Node*newnode =malloc(sizeof(struct Node));
    newnode->data=x;
    newnode->next=head;
    newnode->prev=NULL;

    if(head!=NULL){
        head->prev=newnode;
    }
    head=newnode;

}

void DeleteEnd(){
    if(head==NULL){
        printf("List Empty\n");
        return;
    }
    struct Node*temp=head;
    while(temp->next!=NULL){
        temp=temp->next;
    }
    if(temp->prev!=NULL){
        temp->prev->next=NULL;
    }
    else head=NULL;
    free(temp);
}
void display(){
    if(head==NULL){
        printf("Empty List\n");
        return;
    }
    struct Node*temp=head;
    while(temp!=NULL){
        printf("%d<->",temp->data);
        temp=temp->next;
    }
    printf("NULL");
    printf("\n");
}
int main(){
    InsertBegin(10);
    InsertBegin(20);
    InsertBegin(30);
    InsertBegin(40);
    InsertBegin(50);
    printf(" Original DLL:\n");
    display();
    DeleteEnd();
    printf("  DLL after DeleteEnd:\n");
    display();



    return 0;
}