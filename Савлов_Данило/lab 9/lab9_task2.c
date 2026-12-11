#include <stdio.h>
#include <string.h>

#define N 10   // кількість людей у списку

int main(void) {
    int num[N];            // номери
    char surname[N][30];   // прізвища
    char name[N][30];      // імена
    char line[100];        // один введений рядок

    // 1) пострічкове введення: "Номер Прізвище Ім'я"
    printf("Enter %d lines: Number Surname Name\n", N);
    for (int i = 0; i < N; i++) {
        printf("%d) ", i + 1);
        fgets(line, sizeof(line), stdin);   // читаємо цілий рядок
        // sscanf ділить рядок на число і два слова
        sscanf(line, "%d %29s %29s", &num[i], surname[i], name[i]);
    }

    // 2) кількість різних імен
    int different = 0;
    for (int i = 0; i < N; i++) {
        int repeat = 0;   // 1 - таке ім'я вже було вище у списку
        for (int j = 0; j < i; j++) {
            if (strcmp(name[i], name[j]) == 0) {
                repeat = 1;
            }
        }
        if (repeat == 0) {
            different++;
        }
    }

    // 3) середня довжина прізвищ
    int sum = 0;
    for (int i = 0; i < N; i++) {
        sum += strlen(surname[i]);
    }
    printf("\nDifferent names: %d\n", different);
    printf("Average surname length: %.2f\n", (float)sum / N);

    // 4) формуємо рядки "Ім'я Прізвище"
    char list[N][70];
    for (int i = 0; i < N; i++) {
        sprintf(list[i], "%s %s", name[i], surname[i]);
    }

    // 5) сортування бульбашкою за алфавітом
    for (int i = 0; i < N - 1; i++) {
        for (int j = 0; j < N - 1 - i; j++) {
            if (strcmp(list[j], list[j + 1]) > 0) {
                char tmp[70];              // міняємо рядки місцями
                strcpy(tmp, list[j]);
                strcpy(list[j], list[j + 1]);
                strcpy(list[j + 1], tmp);

                int t = num[j];            // і їхні номери теж
                num[j] = num[j + 1];
                num[j + 1] = t;
            }
        }
    }

    // 6) виводимо список у форматі "Номер Ім'я Прізвище"
    printf("\nSorted list:\n");
    for (int i = 0; i < N; i++) {
        printf("%d %s\n", num[i], list[i]);
    }
    return 0;
}
