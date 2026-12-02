#include <stdio.h>
#include <math.h>

int main()
{
    int n, i, j;
    double P = 1.0;
    double s;

    printf("Enter n: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        s = 0.0;

        for(j = 1; j <= i; j++)
        {
            s += sin(j) + 1.0;
        }

        P *= (double)(i * (i + 1)) / s;
    }

    printf("\nNested Loops Method\n");
    printf("P = %.7lf\n", P);

    return 0;
}
