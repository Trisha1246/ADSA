#include <stdio.h>
int board[20], count;
int place(int row, int column)
{
    int i;
    for(i = 1; i <= row - 1; i++)
    {
        if(board[i] == column)
            return 0;
        if((board[i] - column) == (i - row) || (board[i] - column) == (row - i))
            return 0;
    }
    return 1;
}
void nQueens(int row, int n)
{
    int column;
    for(column = 1; column <= n; column++)
    {
        if(place(row, column))
        {
            board[row] = column;
            if(row == n)
            {
                int i, j;
                printf("\nSolution %d:\n", ++count);
                for(i = 1; i <= n; i++)
                {
                    for(j = 1; j <= n; j++)
                    {
                        if(board[i] == j)
                            printf("Q ");
                        else
                            printf(". ");
                    }
                    printf("\n");
                }
            }
            else
            {
                nQueens(row + 1, n);
            }
        }
    }
}
int main()
{
    int n;
    printf("Enter number of queens: ");
    scanf("%d", &n);
    nQueens(1, n);
    return 0;
}




