#include<stdio.h>
#define INF 9999

int main(){
    int n;
    printf("the number of vertices: ");
    scanf("%d",&n);

    int cost[n][n], dist[n], visited[n];
    int min_totalwt=0;
    int count, i, j, v, u;

    printf("enter the cost matrix:\n");
    for(i=0; i<n; i++){
        for(j=0; j<n; j++){
            scanf("%d",&cost[i][j]);
        }
    }

    // Setup initial distances from start node 0
    for(i=0; i<n; i++){
        dist[i]=cost[0][i];
        visited[i]=0;
    }

    visited[0]=1;
    dist[0]=0;

    for(count=1; count<n; count++){
        int min_dist=INF;
        u=-1; // Reset tracking token

        // Step A: Find closest unvisited vertex
        for(i=0; i<n; i++){
            if(!visited[i] && dist[i]<min_dist){
                min_dist=dist[i]; // FIX 2: Store distance value, not loop index
                u=i;
            }
        }

        if(u==-1) break;

        visited[u]=1;
        min_totalwt += min_dist; // FIX 3: Add to total weight ONLY when locked in!

        // Step B: Update neighbor options
        for(v=0; v<n; v++){
            // FIX 5: Ignore visited nodes, INF paths, and 0 self-loops
            if(!visited[v] && cost[u][v]!=INF && cost[u][v]!=0){
                if(cost[u][v]<dist[v]){
                    dist[v]=cost[u][v];
                }
            }
        }
    }

    printf("\nthe weight of mst is %d\n", min_totalwt);
    return 0;
}