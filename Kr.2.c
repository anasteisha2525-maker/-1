#include <stdio.h>
#include <math.h>

int main() {
    double a, b, c, S;

    printf("Введіть катет a: ");
    scanf("%lf", &a);
    printf("Введіть катет b: ");
    scanf("%lf", &b);
    c = sqrt(a * a + b * b);

    S = (a * b) / 2;
    printf("Гіпотенуза = %.3lf\n", c);
    printf("Площа = %.3lf\n", S);

    return 0;
}