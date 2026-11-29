#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>
#include <locale.h> 

int main() {
    
    setlocale(LC_ALL, "Russian");

    int n;
    double x, sum = 0.0;

    printf("Введите натуральное число n: ");
    scanf("%d", &n);

    printf("Введите действительное число x: ");
    scanf("%lf", &x);

    if (n <= 0) {
        printf("Ошибка: n должно быть натуральным числом (n > 0).\n");
        return 1;
    }

    for (int i = 1; i <= n; i++) {
        sum += sin(pow(x, i));
    }

    printf("Значение выражения: %lf\n", sum);
    return 0;
}
