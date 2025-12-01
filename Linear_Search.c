#include<stdio.h>
int main(){
    int n ;
    printf("Enter no. of Elements");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        printf("Enter element %d:",i+1);
        scanf("%d",& arr[i]);
    }
    int target;
    printf("Enter element that is to be search:");
    scanf("%d",&target);
    for(int i=0;i<n;i++){
        if(target==arr[i]){
            printf("Element found at position %d",i+1);
            return 0;
        }
    }
    printf("Element Not found");
    return 0;
}