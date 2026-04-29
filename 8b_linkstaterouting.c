#include <stdio.h>
#define INF 999

int main() {
    int n, cost[10][10], dist[10], visited[10], i, j, u, min;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    printf("Enter cost matrix:\n");
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            scanf("%d", &cost[i][j]);

    for (i = 0; i < n; i++) {
        dist[i] = cost[0][i];
        visited[i] = 0;
    }

    visited[0] = 1;

    for (i = 1; i < n; i++) {
        min = INF;
        for (j = 0; j < n; j++) {
            if (!visited[j] && dist[j] < min) {
                min = dist[j];
                u = j;
            }
        }

        visited[u] = 1;

        for (j = 0; j < n; j++) {
            if (!visited[j] && dist[j] > dist[u] + cost[u][j]) {
                dist[j] = dist[u] + cost[u][j];
            }
        }
    }

    printf("Shortest distances from node 0:\n");
    for (i = 0; i < n; i++)
        printf("To %d = %d\n", i, dist[i]);
}
