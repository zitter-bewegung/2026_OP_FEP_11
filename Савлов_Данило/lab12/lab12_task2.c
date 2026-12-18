#include <stdio.h>
#include <string.h>

#define MAX_LINES 100   // максимум рядків, які читаємо з файлу

int main(void) {
    FILE *in, *out;
    char lines[MAX_LINES][200];   // тут зберігаємо всі рядки файлу
    int count = 0;                // кількість рядків
    int chars = 0;                // кількість символів у всіх рядках

    // 1) відкриваємо файл для читання ("r")
    in = fopen("mfile.txt", "r");
    if (in == NULL) {
        printf("Cannot open mfile.txt\n");
        return 1;
    }

    // 2) читаємо файл рядок за рядком, поки fgets не поверне NULL (кінець файлу)
    printf("File content:\n");
    while (count < MAX_LINES && fgets(lines[count], 200, in) != NULL) {
        int len = strlen(lines[count]);
        if (len > 0 && lines[count][len - 1] == '\n') {
            lines[count][len - 1] = '\0';   // прибираємо '\n' з кінця рядка
            len--;
        }
        printf("%s\n", lines[count]);       // виводимо рядок на екран
        chars += len;                       // додаємо його довжину до суми
        count++;
    }
    fclose(in);

    // 3) кількість рядків і середня кількість символів у рядку
    printf("\nNumber of lines: %d\n", count);
    if (count > 0) {
        printf("Average characters in line: %.2f\n", (float)chars / count);
    }

    // 4) пишемо у xfile.txt: рядки з кінця, і символи кожного рядка теж з кінця
    out = fopen("xfile.txt", "w");
    if (out == NULL) {
        printf("Cannot create xfile.txt\n");
        return 1;
    }
    for (int i = count - 1; i >= 0; i--) {              // від останнього рядка до першого
        int len = strlen(lines[i]);
        for (int j = len - 1; j >= 0; j--) {            // від останнього символа до першого
            fputc(lines[i][j], out);
        }
        fputc('\n', out);                               // кінець рядка
    }
    fclose(out);

    printf("Saved to xfile.txt\n");
    return 0;
}
