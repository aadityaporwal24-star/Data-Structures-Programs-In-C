#include<stdio.h>
struct Sparse{
    int row;
    int col;
    int val;
};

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
    struct Sparse s[100];
    int k=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(arr[i][j]!=0){
                s[k].row=i;
                s[k].col=j;
                s[k].val=arr[i][j];
                k++;

            }
        }
    }
    printf("Rows   Column    Value \n");
    for(int i=0;i<k;i++){
        printf("%d %d %d \n",s[i].row,s[i].col,s[i].val);
    }
    return 0;

}