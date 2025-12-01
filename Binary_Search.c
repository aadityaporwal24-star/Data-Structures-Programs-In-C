#include<stdio.h>
int main(){
    int n,low,high,mid;
    printf("Enter no. of elements");
    scanf("%d",&n);
    int arr[n];
    printf("...ENTER ELEMENTS IN ASCENDING ORDER--SORTED ARRAY...");
    for(int i=0;i<n;i++){
        printf("Enter element :");
        scanf("%d",&arr[i]);
    }
    int target;
    printf("Enter target:");
    scanf("%d",&target);
    low=0;
    high=n-1;
    while(low<=high){
        mid=(low+high)/2;
        if(target>arr[mid]){
            low=mid+1;
        }
        else if(target==arr[mid]){
            printf("Elemt Found at %d position",mid);
            return 0;
        }
        else{
            high=mid-1;
        }
    }
    printf("Element Not Found");

    return 0;
}