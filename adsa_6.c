#include <stdio.h>
int maximum(int x, int y)
{
    if(x > y)
      return x;
    else
        return y;
}
void knapsackDP(int capacity, int weight[], int profit[], int items)
{
    int i, j;
    int table[items + 1][capacity + 1];
    for(i = 0; i <= items; i++)
    {
        for(j = 0; j <= capacity; j++)
        {
            if(i == 0 || j == 0)
            {
                table[i][j] = 0;
            }
            else if(weight[i - 1] <= j)
            {
                table[i][j] = maximum(
                    profit[i - 1] + table[i - 1][j - weight[i - 1]],
                    table[i - 1][j]
                );
            }
            else
            {
                table[i][j] = table[i - 1][j];
            }
        }
    }
    printf("Maximum Profit: %d\n", table[items][capacity]);
    printf("Selected Items:\n");
    j = capacity;
    for(i = items; i > 0 && table[i][j] != 0; i--)
    {
        if(table[i][j] != table[i - 1][j])
        {
            printf("Item %d (Weight = %d , Profit = %d)\n",
                   i, weight[i - 1], profit[i - 1]);

            j = j - weight[i - 1];
        }
    }
}
int main()
{
    int items, capacity;
    int weight[10], profit[10];
    int i;
    printf("Enter number of items: ");
    scanf("%d", &items);
    printf("Enter weight and profit of each item:\n");
    for(i = 0; i < items; i++)
    {
        scanf("%d %d", &weight[i], &profit[i]);
    }
    printf("Enter knapsack capacity: ");
    scanf("%d", &capacity);
    knapsackDP(capacity, weight, profit, items);
    return 0;
}

