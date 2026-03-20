 
#include <stdio.h>
int cost[10][10];
int visited[10];
int n;
int minCost = 999;
void tsp(int city, int count, int currentCost)
{
    int i;
    if(count == n && cost[city][0] != 0)
    {
        int totalCost = currentCost + cost[city][0];

        if(totalCost < minCost)
        {
            minCost = totalCost;
        }
        return;
    }
    for(i = 0; i < n; i++)
    {
        if(visited[i] == 0 && cost[city][i] != 0)
        {
            visited[i] = 1;
            tsp(i, count + 1, currentCost + cost[city][i]);
            visited[i] = 0;
        }
    }
}
int main()
{
    int i, j;
    printf("Enter number of cities: ");
    scanf("%d", &n);
    printf("Enter cost matrix:\n");
    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &cost[i][j]);
        }
    }
    visited[0] = 1;
    tsp(0, 1, 0);
    printf("Minimum travelling cost: %d", minCost);
    return 0;
}


