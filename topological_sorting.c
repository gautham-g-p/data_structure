// topological sorting
#include <stdio.h>
int adj[20][20], indegree[20], visited[20];
int n;
void topological_sort();
int main(){
    printf("---Topological Sorting---\n");
    printf("Enter number of vertices: ");
    scanf("%d", &n);
    for(int i = 0; i < n; i++){
        indegree[i] = 0;
        visited[i] = 0;
    }
    printf("Enter the adjacency matrix:\n");
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            scanf("%d", &adj[i][j]);
            if(adj[i][j] == 1){
                indegree[j]++;
            }
        }
    }
    topological_sort();
    return 0;
}
void topological_sort(){
    int count = 0;
    printf("\nTopological Order: ");
    while(count < n){
        int found = 0;
        for(int i = 0; i < n; i++){
            if(indegree[i] == 0 && visited[i] == 0){
                printf("%d\t", i);
                visited[i] = 1;
                found = 1;
                count++;
                for(int j = 0; j < n; j++){
                    if(adj[i][j] == 1){
                        indegree[j]--;
                    }
                }
                break;
            }
        }
        if(found == 0){
            printf("\nCycle detected! Topological sort not possible.");
            break;
        }
    }
    printf("\n");
}
