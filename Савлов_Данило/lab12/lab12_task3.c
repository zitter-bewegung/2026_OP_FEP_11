#include <stdio.h>

int main(void) {
    FILE *source, *copy;
    char sourceName[100], copyName[100];
    unsigned char buffer[512];   // блок даних: за один раз копіюємо до 512 байтів
    size_t n;                    // скільки байтів реально прочитали
    long total = 0;              // скільки байтів скопіювали всього

    printf("Source file (*.pdf or *.jpg): ");
    scanf("%99s", sourceName);
    printf("New file: ");
    scanf("%99s", copyName);

    // "rb" і "wb" - двійковий режим, потрібен для pdf і jpg
    source = fopen(sourceName, "rb");
    if (source == NULL) {
        printf("Cannot open source file\n");
        return 1;
    }
    copy = fopen(copyName, "wb");
    if (copy == NULL) {
        printf("Cannot create new file\n");
        fclose(source);
        return 1;
    }

    // fread(куди, розмір_елемента, скільки_елементів, звідки) повертає
    // кількість прочитаних елементів; 0 означає, що файл закінчився
    n = fread(buffer, 1, sizeof(buffer), source);
    while (n > 0) {
        fwrite(buffer, 1, n, copy);                   // записуємо стільки ж, скільки прочитали
        total += n;
        n = fread(buffer, 1, sizeof(buffer), source); // читаємо наступний блок
    }

    fclose(source);
    fclose(copy);
    printf("File is copied (%ld bytes)\n", total);
    return 0;
}
