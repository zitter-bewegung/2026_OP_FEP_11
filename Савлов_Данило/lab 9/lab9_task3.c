#include <stdio.h>
#include <string.h>

// 1 - якщо c латинська літера або цифра, 0 - якщо ні
int isLetterOrDigit(char c) {
    if (c >= 'a' && c <= 'z') return 1;
    if (c >= 'A' && c <= 'Z') return 1;
    if (c >= '0' && c <= '9') return 1;
    return 0;
}

// 1 - e-mail правильний, 0 - неправильний
int checkEmail(char email[]) {
    int len = strlen(email);

    // 1) шукаємо '@': вона має бути одна і не на початку
    int atCount = 0;   // скільки разів зустрілась '@'
    int atPos = 0;     // на якій позиції вона стоїть
    for (int i = 0; i < len; i++) {
        if (email[i] == '@') {
            atCount++;
            atPos = i;
        }
    }
    if (atCount != 1 || atPos == 0) return 0;

    // 2) префікс (до '@'): латинські літери, цифри, '.', '_', '-'
    for (int i = 0; i < atPos; i++) {
        char c = email[i];
        if (!isLetterOrDigit(c) && c != '.' && c != '_' && c != '-') return 0;
    }

    // 3) домен (після '@'): 2 або 3 непорожні частини через крапку
    int dots = 0;      // кількість крапок у домені
    int partLen = 0;   // довжина поточної частини домену
    for (int i = atPos + 1; i < len; i++) {
        char c = email[i];
        if (c == '.') {
            if (partLen == 0) return 0;   // ".." або крапка одразу після '@'
            dots++;
            partLen = 0;                  // почалась нова частина
        } else if (isLetterOrDigit(c) || c == '-') {
            partLen++;
        } else {
            return 0;                     // заборонений символ
        }
    }
    if (partLen == 0 || dots < 1 || dots > 2) return 0;
    return 1;
}

int main(void) {
    char email[100];

    printf("Enter e-mail: ");
    scanf("%99s", email);

    if (checkEmail(email) == 1) {
        printf("Correct e-mail\n");
    } else {
        printf("Wrong e-mail\n");
    }
    return 0;
}
