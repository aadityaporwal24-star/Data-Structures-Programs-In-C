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


    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-1-i;j++){
            if(arr[j]>arr[j+1]){
                //Swap arr[j] & arr[j+1]
                int t;
                t=arr[j+1];
                arr[j+1]=arr[j];
                arr[j]=t;
            }
        }
    }

    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
    return 0;

}

