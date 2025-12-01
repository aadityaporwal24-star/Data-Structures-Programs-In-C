#include<stdio.h>
#define MAX 100

int stack[MAX],top=-1;


void push(int x){
    if(top==MAX-1){
        printf("OVERFLOW");
    }
    else{
        top=top+1;
        stack[top]=x;
    }
}

void pop(){
    if(top==-1){
        printf("Underflow");
    }
    else{
        printf("POPPED: %d \n",stack[top]);
        top=top-1;
    }
}
void display(){
    for(int i=top;i>=0;i--){
        printf("%d \n",stack[i]);
    }
}


int main(){

    push(10);
    push(20);
    push(30);
    push(40);
    push(50);
    printf(" ..ORIGINAL SRACK...\n");
    display();

    pop();
    pop();
    printf(" ...STACK after pop ...\n");
    display();

    return 0;
}