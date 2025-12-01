#include<stdio.h>
int main(){
    int n,pos,val;
    printf("Enter no. of elements:");
    scanf("%d",&n);

    int arr[100];
    for(int i=0;i<n;i++){
        printf("Enter Element:");
        scanf("%d",&arr[i]);
    }

    printf("Enter element that is to be deleted:");
    scanf("%d",&val);

    for(int i=0;i<n;i++){
        if(val==arr[i]){
            pos=i;
        }
    }



    //Left Shift
    for(int i=pos;i<n;i++){
        arr[i]=arr[i+1];
    }



    n--;

    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }

    return 0;
}