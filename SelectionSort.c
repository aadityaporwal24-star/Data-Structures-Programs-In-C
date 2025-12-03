#include<stdio.h>
#include<stdlib.h>

int main(){
    int n;
    printf("Enter no. of Elements:");
    scanf("%d",&n);

    int arr[n];
    for(int i=0;i<n;i++){
        printf("Enter Element:");
        scanf("%d",&arr[i]);
    }


    for(int i=0;i<n;i++){
        int min=i;
        for(int j=i+1;j<n;j++){
            if(arr[j]<arr[min]){
                min =j; 
            }
        }
        int t;
        t=arr[i];
        arr[i]=arr[min];
        arr[min]=t;
    }
    

    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
    return 0;

}