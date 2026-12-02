#include <stdio.h>
int main() { double x, y;
printf("Enter x: ");
scanf("%lf", &x);
if (x < -19 || (x > -3 && x <= 0)) {
y = 2 * x * x * x + 8 * x * x;
printf("y = %lf\n", y);
} else if (x >= 8 && x < 23) {
y = -5 * x * x * x + 10;
printf("y = %lf\n", y);
} else {
printf("Function does not exist\n");
}
return 0;
}
