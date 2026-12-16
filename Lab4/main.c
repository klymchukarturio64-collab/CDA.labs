#include <stdio.h>

#define M 8
#define N 8

int binarySearchLeft(double row[], int size, double x)
{
    int L = 0;
    int R = size - 1;

    while (L < R)
    {
        int mid = (L + R) / 2;

        if (row[mid] < x)
            L = mid + 1;
        else
            R = mid;
    }

    if (row[L] == x)
        return L;

    return -1;
}

int main()
{
    double A[M][N] =
    {
        {1,2,2,2,3,4,5,6},
        {2,2,2,3,4,5,6,7},
        {2,2,3,4,5,6,7,8},
        {3,4,4,4,5,6,7,8},
        {4,4,4,5,6,7,8,9},
        {5,5,5,6,7,8,9,10},
        {6,6,7,8,9,10,11,12},
        {7,8,9,10,11,12,13,14}
    };

    double X;
    int found = 0;

    printf("Matrix:\n\n");

    for(int i = 0; i < M; i++)
    {
        for(int j = 0; j < N; j++)
            printf("%5.1lf", A[i][j]);

        printf("\n");
    }

    printf("\nEnter X: ");
    scanf("%lf", &X);

    for(int i = 0; i < M; i++)
    {
        int col = binarySearchLeft(A[i], N, X);

        if(col != -1)
        {
            printf(
                "\nFound: X = %.1lf\nRow = %d\nColumn = %d\n",
                X,
                i,
                col
            );

            found = 1;
            break;
        }
    }

    if(!found)
    {
        printf("\nElement not found.\n");
    }

    return 0;
}
