#include<stdio.h>
#include<stdlib.h>

struct Node{
    int data;
    struct Node *left;
    struct Node *right;

};

struct Node * create(int x){
    struct  Node *newnode=malloc(sizeof(struct Node));
    newnode->data=x;
    newnode->left=newnode->right=NULL;
    return newnode;
}

struct Node * insert(struct Node *root,int x){
    if (root==NULL) return create(x);
    if(x< root->data){
        root->left=insert(root->left,x);
    }
    else{
        root->right=insert(root->right,x);
    }
    return root;
}
//inorder
void inorder(struct Node *root){
    if(root==NULL) return;
    inorder(root->left);
    printf("%d ",root->data);
    inorder(root->right);
}

//preorder
void preorder(struct Node *root){
    if(root==NULL) return;
    printf("%d ",root->data);
    preorder(root->left);
    preorder(root->right);
}

//postorder
void postorder(struct Node *root){
    if(root==NULL) return;
    postorder(root->left);
    postorder(root->right);
    printf("%d ",root->data);
}

int main(){
    struct Node * root=NULL;
    root=insert(root,50);
    insert(root,70);
    insert(root,30);
    insert(root,10);
    insert(root,20);
    insert(root,80);
    insert(root,90);

    printf("INORDER:\n");
    inorder(root);

    printf("\nPREORDER:\n");
    preorder(root);



    printf("\nPOSTORDER:\n");
    postorder(root);

    return 0;
}