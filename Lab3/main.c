#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <time.h>
int main()
{
    int n, i;
    double a, b;
    double R = 1.0;

    printf("Enter a: ");
    scanf("%lf", &a);

    printf("Enter b: ");
    scanf("%lf", &b);

    printf("Enter n: ");
    scanf("%d", &n);

    double Y[n];
    double Z[n];

    srand(time(NULL));

    for(i = 0; i < n; i++)
    {
        Y[i] = -20.0 + (double)rand() / RAND_MAX * 40.0;

        if(fabs(Y[i]) <= 10)
        {
            Z[i] = a * pow(Y[i], 3);
        }
        else
        {
            Z[i] = 1 + Y[i];
        }

        R *= pow(-1, i + 2) *
             (6 * b * Z[i] - (i + 1) * (i + 1) * a);
    }

    printf("\nArray Y:\n");

    for(i = 0; i < n; i++)
        printf("%.3lf ", Y[i]);

    printf("\n\nArray Z:\n");

    for(i = 0; i < n; i++)
        printf("%.3lf ", Z[i]);

    printf("\n\nR = %.3lf\n", R);

    return 0;
}
