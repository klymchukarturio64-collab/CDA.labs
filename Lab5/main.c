#include <stdio.h>
#include <stdlib.h>

#define N 8

void printMatrix(int A[N][N])
{
    int i, j;

    for (i = 0; i < N; i++)
    {
        for (j = 0; j < N; j++)
        {
            printf("%5d", A[i][j]);
        }

        printf("\n");
    }
}

void fillMatrix(int A[N][N], int test)
{
    int i, j;
    int sorted, reversed;

    do
    {
        for (i = 0; i < N; i++)
        {
            for (j = 0; j < N; j++)
            {
                A[i][j] = rand() % 100;
            }
        }

        if (test == 1)
        {
            for (i = 0; i < N; i++)
            {
                A[N - 1 - i][i] = 80 - i * 10;
            }
        }
        else if (test == 3)
        {
            for (i = 0; i < N; i++)
            {
                A[N - 1 - i][i] = 10 + i * 10;
            }
        }

        sorted = 1;
        reversed = 1;

        for (i = 0; i < N - 1; i++)
        {
            if (A[N - 1 - i][i] <
                A[N - 2 - i][i + 1])
            {
                sorted = 0;
            }

            if (A[N - 1 - i][i] >
                A[N - 2 - i][i + 1])
            {
                reversed = 0;
            }
        }

    } while (test == 2 && (sorted || reversed));
}

void bubbleSortFlag(int A[N][N],
                    int *comparisons,
                    int *swaps,
                    int *passes)
{
    int i, j;
    int temp;
    int flag;

    *comparisons = 0;
    *swaps = 0;
    *passes = 0;

    for (i = 0; i < N - 1; i++)
    {
        flag = 0;
        (*passes)++;

        for (j = 0; j < N - 1 - i; j++)
        {
            (*comparisons)++;

            if (A[N - 1 - j][j] <
                A[N - 2 - j][j + 1])
            {
                temp = A[N - 1 - j][j];

                A[N - 1 - j][j] =
                    A[N - 2 - j][j + 1];

                A[N - 2 - j][j + 1] = temp;

                flag = 1;
                (*swaps)++;
            }
        }

        if (flag == 0)
        {
            break;
        }
    }
}

int main()
{
    int A[N][N];
    int test;
    int comparisons;
    int swaps;
    int passes;

    srand(2026);

    for (test = 1; test <= 3; test++)
    {
        printf("\n================================\n");

        if (test == 1)
            printf("TEST 1: ALREADY SORTED\n");
        else if (test == 2)
            printf("TEST 2: RANDOM MATRIX\n");
        else
            printf("TEST 3: REVERSE SORTED\n");

        printf("================================\n");

        fillMatrix(A, test);

        printf("\nOriginal matrix:\n");
        printMatrix(A);

        bubbleSortFlag(A,
                       &comparisons,
                       &swaps,
                       &passes);

        printf("\nSorted matrix:\n");
        printMatrix(A);

        printf("\nComparisons: %d\n", comparisons);
        printf("Swaps: %d\n", swaps);
        printf("Passes: %d\n", passes);
    }

    return 0;
}
