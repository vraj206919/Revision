#include <stdio.h>

int main()
{
    int a[10][10], b[10][10], c[10][10];
    int rows, cols;
    int i, j;

    printf("Enter the array's row size: ");
    scanf("%d", &rows);

    printf("Enter the array's column size: ");
    scanf("%d", &cols);


    printf("Enter array A's elements:\n");
    for(i = 0; i < rows; i++)
    {
        for(j = 0; j < cols; j++)
        {
            printf("a[%d][%d] = ", i, j);
            scanf("%d", &a[i][j]);
        }
    }


    printf("\nEnter array B's elements:\n");
    for(i = 0; i < rows; i++)
    {
        for(j = 0; j < cols; j++)
        {
            printf("b[%d][%d] = ", i, j);
            scanf("%d", &b[i][j]);
        }
    }


    for(i = 0; i < rows; i++)
    {
        for(j = 0; j < cols; j++)
        {
            c[i][j] = a[i][j] + b[i][j];
        }
    }


    printf("\nOutput:\nArray C is:\n");
    for(i = 0; i < rows; i++)
    {
        for(j = 0; j < cols; j++)
        {
            printf("%d ", c[i][j]);
        }
        printf("\n");
    }

    return 0;
}