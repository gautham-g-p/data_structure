// prims algorithm
#include <stdio.h>
#define INF 999
int cost[20][20], visited[20];
int n, total_cost = 0;
void read_graph();
void prims();
int main(){
    printf("---Prim's Algorithm---\n");
    read_graph();
    prims();
    return 0;
}
void read_graph(){
    printf("Enter number of vertices: ");
    scanf("%d", &n);
    printf("Enter the adjacency cost matrix (0 for no edge):\n");
    for(int i = 0; i < n; i++){
        visited[i] = 0;
        for(int j = 0; j < n; j++){
            scanf("%d", &cost[i][j]);
            if(cost[i][j] == 0){
                cost[i][j] = INF;
            }
        }
    }
}
void prims(){
    int edges = 0, u = 0, v = 0, min;
    visited[0] = 1;
    printf("\nEdges in Minimum Spanning Tree:\n");
    while(edges < n - 1){
        min = INF;
        for(int i = 0; i < n; i++){
            if(visited[i] == 1){
                for(int j = 0; j < n; j++){
                    if(visited[j] == 0 && cost[i][j] < min){
                        min = cost[i][j];
                        u = i;
                        v = j;
                    }
                }
            }
        }
        visited[v] = 1;
        total_cost = total_cost + min;
        printf("Edge (%d -> %d) : Cost = %d\n", u, v, min);
        edges++;
    }
    printf("Minimum Cost = %d\n", total_cost);
}
