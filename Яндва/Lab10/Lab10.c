#include <stdio.h>
#include <stdlib.h>

/*
int myStrlen(char s[]) {
    int i = 0;
 while (s[i] != '\0' && s[i] != '\n')
        i++;

    return i;
}

int main() {
    char s[200];

    printf("Enter a string: ");
    fgets(s, 200, stdin);

    printf("Length: %d\n", myStrlen(s));

    return 0;
}

*/
//Task 2
/*
int* toPoint(int x, int y) {
    int *p = malloc(2 * sizeof(int));
 
    p[0] = x;
    p[1] = y;
 
    return p;
}
 
int main() {
    int *p = toPoint(3, 5);
 
    printf("Point: (%d, %d)\n", p[0], p[1]);
    printf("Pointer: %p\n", (void*)p);
 
    free(p);  // звільняємо пам'ять
 
    return 0;
}
*/
 //Task3
  
double add(double a, double b)      { return a + b; }
double subtract(double a, double b) { return a - b; }
double multiply(double a, double b) { return a * b; }
double divide(double a, double b)   { return a / b; }
 
int main() {
    double (*ops[4])(double, double) = {add, subtract, multiply, divide};
 
    double a, b;
    char op;
    int i;
 
    printf("Enter expression : ");
    scanf("%lf%c%lf", &a, &op, &b);
 
    switch (op) {
        case '+': i = 0; break;
        case '-': i = 1; break;
        case '*': i = 2; break;
        case '/': i = 3; break;
        default:
            printf("Unknown operator\n");
            return 0;
    }
 
    if (i == 3 && b == 0) {
        printf("Division by zero\n");
        return 0;
    }
 
    printf("Result: %.2lf\n", ops[i](a, b));
 
    return 0;
}
