// kruskals algorithm
#include <stdio.h>
#define INF 999
int cost[20][20], parent[20];
int n, total_cost = 0;
int find(int i);
int union_set(int i, int j);
void kruskals();
int main(){
    printf("---Kruskal's Algorithm---\n");
    printf("Enter number of vertices: ");
    scanf("%d", &n);
    printf("Enter the adjacency cost matrix (0 for no edge):\n");
    for(int i = 0; i < n; i++){
        parent[i] = 0;
        for(int j = 0; j < n; j++){
            scanf("%d", &cost[i][j]);
            if(cost[i][j] == 0){
                cost[i][j] = INF;
            }
        }
    }
    kruskals();
    return 0;
}
int find(int i){
    while(parent[i] != 0){
        i = parent[i];
    }
    return i;
}
int union_set(int i, int j){
    if(i != j){
        parent[j] = i;
        return 1;
    }
    return 0;
}
void kruskals(){
    int edges = 0, u = 0, v = 0, a = 0, b = 0, min;
    printf("\nEdges in Minimum Spanning Tree:\n");
    while(edges < n - 1){
        min = INF;
        for(int i = 0; i < n; i++){
            for(int j = 0; j < n; j++){
                if(cost[i][j] < min){
                    min = cost[i][j];
                    a = u = i;
                    b = v = j;
                }
            }
        }
        u = find(u);
        v = find(v);
        if(union_set(u, v)){
            printf("Edge (%d -> %d) : Cost = %d\n", a, b, min);
            total_cost = total_cost + min;
            edges++;
        }
        cost[a][b] = cost[b][a] = INF;
    }
    printf("Minimum Cost = %d\n", total_cost);
}
