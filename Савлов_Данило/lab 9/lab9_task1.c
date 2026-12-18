#include <stdio.h>
#include <string.h>

int main(void) {
    char text[256];       // весь введений рядок
    char words[20][50];   // масив слів (до 20 слів)
    int count = 0;        // скільки слів знайшли

    printf("Enter a proverb (7+ words): ");
    fgets(text, sizeof(text), stdin);  // читаємо рядок разом з пробілами

    // fgets залишає '\n' в кінці - замінюємо його на '\0'
    int textLen = strlen(text);
    if (textLen > 0 && text[textLen - 1] == '\n') {
        text[textLen - 1] = '\0';
    }

    // strtok ріже рядок на слова (роздільники: пробіл і розділові знаки)
    char *word = strtok(text, " ,.!?;:");
    while (word != NULL && count < 20) {
        int len = strlen(word);
        // копіюємо слово в масив задом наперед
        for (int i = 0; i < len; i++) {
            words[count][i] = word[len - 1 - i];
        }
        words[count][len] = '\0';         // ставимо кінець стрічки
        count++;
        word = strtok(NULL, " ,.!?;:");   // беремо наступне слово
    }

    if (count < 7) {
        printf("Too few words: %d (need 7+)\n", count);
        return 1;
    }

    // кожне слово виводимо з нового рядка
    for (int i = 0; i < count; i++) {
        printf("%s\n", words[i]);
    }
    return 0;
}
