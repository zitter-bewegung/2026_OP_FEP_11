#include <stdio.h>

// рахує довжину стрічки без бібліотеки string.h
int stringLength(const char *s) {
    int count = 0;            // лічильник символів
    while (*s != '\0') {      // *s - символ, на який зараз вказує s
        count++;
        s++;                  // зсуваємо вказівник на наступний символ
    }
    return count;
}

int main(void) {
    char text[100];

    printf("Enter a string: ");
    fgets(text, sizeof(text), stdin);

    // fgets залишає '\n' в кінці - прибираємо його
    int len = stringLength(text);
    if (len > 0 && text[len - 1] == '\n') {
        text[len - 1] = '\0';
    }

    printf("Length of \"%s\" = %d\n", text, stringLength(text));
    return 0;
}
