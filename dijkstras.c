// dijkstras algorithm
#include <stdio.h>
#define INF 999
int cost[20][20], dist[20], visited[20];
int n, start;
void dijkstra();
int main(){
    printf("---Dijkstra's Algorithm---\n");
    printf("Enter number of vertices: ");
    scanf("%d", &n);
    printf("Enter the adjacency cost matrix (0 for no edge):\n");
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            scanf("%d", &cost[i][j]);
            if(i != j && cost[i][j] == 0){
                cost[i][j] = INF;
            }
        }
    }
    printf("Enter the starting vertex: ");
    scanf("%d", &start);
    dijkstra();
    return 0;
}
void dijkstra(){
    for(int i = 0; i < n; i++){
        dist[i] = cost[start][i];
        visited[i] = 0;
    }
    dist[start] = 0;
    visited[start] = 1;
    for(int count = 1; count < n; count++){
        int min = INF, u = -1;
        for(int i = 0; i < n; i++){
            if(visited[i] == 0 && dist[i] < min){
                min = dist[i];
                u = i;
            }
        }
        if(u == -1) break;
        visited[u] = 1;
        for(int v = 0; v < n; v++){
            if(visited[v] == 0 && dist[u] + cost[u][v] < dist[v]){
                dist[v] = dist[u] + cost[u][v];
            }
        }
    }
    printf("\nShortest distances from vertex %d:\n", start);
    for(int i = 0; i < n; i++){
        printf("To vertex %d = %d\n", i, dist[i]);
    }
}
