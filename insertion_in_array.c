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

    printf("Enter Position between (0 to %d)..(0 based indexing):",n-1);
    scanf("%d",&pos);
    printf("Enter element that is to be inserted:");
    scanf("%d",&val);


    //Right Shift
    for(int i=n;i>pos;i--){
        arr[i]=arr[i-1];
    }

    arr[pos]=val;
    n++;

    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }

    return 0;
}