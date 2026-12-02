#include <stdio.h>
#include <math.h>

int main()
{
    int n, i;
    double P = 1.0;
    double s = 0.0;

    printf("Enter n: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        s += sin(i) + 1.0;
        P *= (double)(i * (i + 1)) / s;
    }

    printf("\nDynamic Programming Method\n");
    printf("P = %.7lf\n", P);

    return 0;
}
