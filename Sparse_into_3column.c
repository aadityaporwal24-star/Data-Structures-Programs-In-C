#include<stdio.h>
int main(){
    int n;
    printf("Enter order of matrix:");
    scanf("%d",&n);
    int arr[n][n];
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
           printf("Enter element:");
           scanf("%d",&arr[i][j]);
        }
    }
    printf("Rows Column Values \n");
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(arr[i][j]!=0){
                printf("%d     %d     %d \n",i,j,arr[i][j]);
            }
        }
    }
    return 0;



}