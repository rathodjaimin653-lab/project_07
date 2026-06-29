#include <stdio.h>

int main()
{
    int a[10][10];
    int row, col, i, j;
    int rowSum, colSum;

    printf("Enter the array's row size: ");
    scanf("%d", &row);

    printf("Enter the array's column size: ");
    scanf("%d", &col);

    printf("Enter array's elements:\n");

    for(i = 0; i < row; i++)
    {
        for(j = 0; j < col; j++)
        {
            printf("a[%d][%d] = ", i, j);
            scanf("%d", &a[i][j]);
        }
    }

    printf("\nSum of each row:\n");
    for(i = 0; i < row; i++)
    {
        rowSum = 0;
        for(j = 0; j < col; j++)
        {
            rowSum += a[i][j];
        }
        printf("Row %d = %d\n", i + 1, rowSum);
    }

    printf("\nSum of each column:\n");
    for(j = 0; j < col; j++)
    {
        colSum = 0;
        for(i = 0; i < row; i++)
        {
            colSum += a[i][j];
        }
        printf("Column %d = %d\n", j + 1, colSum);
    }

    return 0;
}