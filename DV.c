#include<stdio.h>
#define INF 999
int main()
{
    int cost[10][10], dist[10][10],i, n, j, k;
    printf("Enter number of routers: ");
    scanf("%d", &n);
    printf("Enter cost matrix :\n");
    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &cost[i][j]);
            dist[i][j] = cost[i][j];
        }
    }
    for(k = 0; k < n; k++)
    {
        for(i = 0; i < n; i++)
        {
            for(j = 0; j < n; j++)
            {
                if(dist[i][j] > cost[i][k] + dist[k][j])
                {
                    dist[i][j] = cost[i][k] + dist[k][j];
                }
            }
        }
    }
    printf("\nUpdated Routing Tables:\n");
    for(i = 0; i < n; i++)
    {
        printf("\nRouter %d:\n", i+1);
        printf("Destination\tDistance\n");
        for(j = 0; j < n; j++)
        {
            printf("%d\t\t%d\n", j+1, dist[i][j]);
        }
    }
    return 0;
}
