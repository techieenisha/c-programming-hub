//W.C.P to access 2d matrix

#include <stdio.h>

int main()
{
    int a[10][10], r, c, i, j;

    printf("Enter r and c: ");
    scanf("%d%d", &r, &c);

    printf("Enter elements of matrix:\n");

    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    printf("Matrix will be:\n");

    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }

    return 0;
}

