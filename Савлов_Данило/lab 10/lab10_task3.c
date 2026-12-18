#include <stdio.h>

// 4 функції з однаковим прототипом: double f(double, double)
double add(double a, double b)    { return a + b; }
double sub(double a, double b)    { return a - b; }
double mul(double a, double b)    { return a * b; }
double divide(double a, double b) { return a / b; }

int main(void) {
    // масив із 4 вказівників на функції
    double (*operation[4])(double, double) = { add, sub, mul, divide };

    double a, b;
    char sign;

    printf("Enter expression (example: 1.28+3.14): ");
    // розбиваємо ввід: число, знак, число
    if (scanf("%lf %c %lf", &a, &sign, &b) != 3) {
        printf("Wrong input\n");
        return 1;
    }

    // за знаком обираємо номер функції в масиві
    int index;
    switch (sign) {
        case '+': index = 0; break;
        case '-': index = 1; break;
        case '*': index = 2; break;
        case '/': index = 3; break;
        default:
            printf("Unknown operator: %c\n", sign);
            return 1;
    }

    if (sign == '/' && b == 0) {
        printf("Error: division by zero\n");
        return 1;
    }

    // викликаємо функцію через вказівник з масиву
    double result = operation[index](a, b);
    printf("%g %c %g = %g\n", a, sign, b, result);
    return 0;
}
