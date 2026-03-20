
#include <stdio.h>
#define INF 999
void floydWarshall(int graph[10][10], int vertices)
{
    int i, j, k;
    int dist[10][10];
    for(i = 0; i < vertices; i++)
    {
        for(j = 0; j < vertices; j++)
        {
            dist[i][j] = graph[i][j];
        }
    }
    for(k = 0; k < vertices; k++)
    {
        for(i = 0; i < vertices; i++)
        {
            for(j = 0; j < vertices; j++)
            {
                if(dist[i][j] > dist[i][k] + dist[k][j])
                {
                    dist[i][j] = dist[i][k] + dist[k][j];
                }
            }
        }
    }
    printf("\nShortest Distance Matrix:\n");
    for(i = 0; i < vertices; i++)
    {
        for(j = 0; j < vertices; j++)
        {
            printf("%d ", dist[i][j]);
        }
        printf("\n");
    }
}
int main()
{
    int graph[10][10];
    int vertices;
    int i, j;
    printf("Enter number of vertices: ");
    scanf("%d", &vertices);
    printf("Enter adjacency matrix:\n");
    for(i = 0; i < vertices; i++)
    {
        for(j = 0; j < vertices; j++)
        {
            scanf("%d", &graph[i][j]);
        }

    }

    floydWarshall(graph, vertices);

    return 0;
}


