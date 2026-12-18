
#include<stdio.h>
#define INF 9999
#define MAX 10
int main()
{
    int cost[MAX][MAX], dist[MAX], visited[MAX], parent[MAX];
    int n, start, dest, i, j, u, min;
    printf("Enter number of nodes: ");
    scanf("%d", &n);
    printf("Enter cost matrix (0 for no connection):\n");
    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &cost[i][j]);

            if(i != j && cost[i][j] == 0)
                cost[i][j] = INF;
        }
    }
    printf("Enter starting node: ");
    scanf("%d", &start);
    printf("Enter destination node: ");
    scanf("%d", &dest);
    for(i = 0; i < n; i++)
    {
        dist[i] = cost[start][i];
        visited[i] = 0;
        parent[i] = -1;
    }

    dist[start] = 0;

    for(i = 0; i < n; i++)
    {
        min = INF;
        u = -1;

        for(j = 0; j < n; j++)
        {
            if(!visited[j] && dist[j] < min)
            {
                min = dist[j];
                u = j;
            }
        }
        if(u == -1)
            break;
        visited[u] = 1;
        for(j = 0; j < n; j++)
        {
            if(!visited[j] && dist[u] + cost[u][j] < dist[j])
            {
                dist[j] = dist[u] + cost[u][j];
                parent[j] = u;
            }
        }
    }

    printf("\nShortest Distance: %d", dist[dest]);

    if(dist[dest] == INF)
    {
        printf("\nNo path available");
    }
    else
    {
        printf("\nShortest Path: ");

        int path[MAX], k = 0;

        for(i = dest; i != -1; i = parent[i])
            path[k++] = i;

        for(i = k-1; i >= 0; i--)
            printf("%d ", path[i]);
    }

    return 0;
}
