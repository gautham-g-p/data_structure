// depth first search (dfs)
#include <stdio.h>
int adj[20][20], visited[20];
int n, start;
void dfs(int v);
int main(){
    printf("---Depth First Search (DFS)---\n");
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
    printf("DFS Traversal: ");
    dfs(start);
    printf("\n");
    return 0;
}
void dfs(int v){
    printf("%d\t", v);
    visited[v] = 1;
    for(int i = 0; i < n; i++){
        if(adj[v][i] == 1 && visited[i] == 0){
            dfs(i);
        }
    }
}
