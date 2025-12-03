#include<stdio.h>
#include<stdlib.h>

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
    
    int queue[200],front=0,rear=-1;
    int start;

    printf("Enter starting node:");
    scanf("%d",&start);
    visited[start]=1;

    rear=rear+1;
    queue[rear]=start;

    printf("BFS:");

    while(front<=rear){
        int node=queue[front];
        front=front+1;

        printf("%d ",node);

        for(int j=0;j<n;j++){
            if(adj[node][j]==1 && visited[j]==0){
                visited[j]=1;

                rear=rear+1;
                queue[rear]=j;
            }
        }
    }

    return 0;
}