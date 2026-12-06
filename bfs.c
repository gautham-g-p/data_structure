// breadth first search (bfs)
#include <stdio.h>
int adj[20][20], visited[20], queue[20];
int n, start, front = 0, rear = -1;
void bfs(int start);
int main(){
    printf("---Breadth First Search (BFS)---\n");
    printf("Enter number of vertices: ");
    scanf("%d", &n);
    printf("Enter the adjacency matrix:\n");
    for(int i = 0; i < n; i++){
        visited[i] = 0;
        for(int j = 0; j < n; j++){
            scanf("%d", &adj[i][j]);
        }
    }
    printf("Enter the starting vertex: ");
    scanf("%d", &start);
    printf("BFS Traversal: ");
    bfs(start);
    printf("\n");
    return 0;
}
void bfs(int start){
    visited[start] = 1;
    queue[++rear] = start;
    while(front <= rear){
        int current = queue[front++];
        printf("%d\t", current);
        for(int i = 0; i < n; i++){
            if(adj[current][i] == 1 && visited[i] == 0){
                visited[i] = 1;
                queue[++rear] = i;
            }
        }
    }
}
