#include <stdio.h>
#define INF 9999
int main() {
    int n, src;
    int i, j, count, u, v;
    printf("Enter the number of vertices: ");
    scanf("%d", &n);
    int cost[n][n], dist[n], visited[n];
    printf("Enter the cost matrix (Use 9999 for INF):\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &cost[i][j]);
        }
    }
    printf("Enter the source vertex (0 to %d): ", n - 1);
    scanf("%d", &src);
    // 1. Initialization Step
    for (i = 0; i < n; i++) {
        dist[i] = cost[src][i]; // Set initial distances from source
        visited[i] = 0;         // Mark all vertices as unvisited
    }
    dist[src] = 0;
    visited[src] = 1;

    // 2. Core Dijkstra's Loop Engine
    for (count = 1; count < n; count++) {
        int min_dist = INF;
        u = -1;

        // Find the closest unvisited vertex
        for (i = 0; i < n; i++) {
            if (!visited[i] && dist[i] < min_dist) {
                min_dist = dist[i];
                u = i;
            }
        }

        if (u == -1) break; 
        visited[u] = 1; // Securely lock this node down

        // Update neighboring paths (Relaxation Step)
        for (v = 0; v < n; v++) {
            if (!visited[v] && cost[u][v] != INF) {
                if (dist[u] + cost[u][v] < dist[v]) {
                    dist[v] = dist[u] + cost[u][v];
                }
            }
        }
    }

    // 3. Pristine Output Display
    printf("\nShortest paths from source %d:\n", src);
    for (i = 0; i < n; i++) {
        if (dist[i] == INF) {
            printf("To vertex %d -> INF\n", i);
        } else {
            printf("To vertex %d -> %d\n", i, dist[i]);
        }
    }

    return 0;
}