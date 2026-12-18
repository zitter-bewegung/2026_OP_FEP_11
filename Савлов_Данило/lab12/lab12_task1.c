#include <stdio.h>

int main(void) {
    FILE *fp;             // вказівник на файл
    char line[200];       // сюди читаємо один рядок з клавіатури

    // "w" - відкрити для запису (файлу немає - створиться, є - буде стертий)
    fp = fopen("mfile.txt", "w");
    if (fp == NULL) {     // якщо файл не вдалось створити - виходимо
        printf("Cannot create file\n");
        return 1;
    }

    // читаємо 10 рядків з консолі і одразу пишемо їх у файл
    for (int i = 1; i <= 10; i++) {
        printf("Line %d: ", i);
        fgets(line, sizeof(line), stdin);   // рядок разом з '\n' в кінці
        fprintf(fp, "%s", line);            // fprintf - як printf, але у файл
    }

    fclose(fp);           // закриваємо файл, щоб дані точно записались
    printf("Saved to mfile.txt\n");
    return 0;
}
