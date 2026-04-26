#include <stdio.h>
#include <math.h>

int main() {
    double x, y, f;
    printf("Введіть x: ");
    scanf("%lf", &x);
    printf("Введіть y: ");
    scanf("%lf", &y);
    if (x + y <= 0) {
        printf("Помилка: підкореневий вираз x + y має бути > 0\n");
    } else {
        f = (x * x + y * y) / sqrt(x + y);
        printf("f = %lf\n", f);
    }

    return 0;
}