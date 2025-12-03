#include<stdio.h>

int main(){

    int n;
    printf("Enter no. of nodes(ORDER OF ADJAVENCY MATRIX):");
    scanf("%d",&n);

    int adj[n][n];
    printf("Enter adjacency matrix:\n");
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            printf("Enter Element:");
            scanf("%d",&adj[i][j]);
        }
    }

    int visited[n];
    for(int i=0;i<n;i++){
        visited[i]=0;
    }
    
    int stack[n],top=-1;

    int start;

    printf("Enter starting vertex:");
    scanf("%d",&start);

    top=top+1;
    stack[top]=start;
    visited[start]=1;
    printf("DFS:");

    while(top>=0){
        int node=stack[top];
        top=top-1;

        printf("%d ",node);

        for(int i=n-1;i>=0;i--){
            if(adj[node][i]==1 && visited[i]==0){
                top=top+1;
                stack[top]=i;
                visited[i]=1;
            }
        }
    }

    return 0;
}