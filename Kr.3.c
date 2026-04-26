#include <stdio.h>

int main() {
    double S, p, salary;

    printf("Введіть нараховану суму (грн): ");
    scanf("%lf", &S);

    printf("Введіть податок (%%): ");
    scanf("%lf", &p);

    if (S < 0) {
        printf("Помилка: сума не може бути від'ємною!\n");
    } else if (p < 0 || p > 100) {
        printf("Помилка: податок має бути в межах 0-100%%!\n");
    } else {
  
        salary = S * (1 - p / 100);
        printf("Зарплата до виплати = %.2lf грн\n", salary);
    }

    return 0;
}