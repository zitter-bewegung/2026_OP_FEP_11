#include <stdio.h>
#include <string.h>

/*
int main() {
    FILE *fp = fopen("mfile.txt", "w");  // відкриваємо файл для запису
    char s[200];

    if (fp == NULL) {
        printf("Cannot open file\n");
        return 1;
    }

    printf("Enter 10 lines:\n");
    for (int i = 0; i < 10; i++) {
        fgets(s, 200, stdin);  // читаємо рядок з клавіатури
        fputs(s, fp);          // записуємо рядок у файл
    }

    fclose(fp);
    printf("Saved to mfile.txt\n");

    return 0;
}
*/
/*
int main() {
    FILE *in = fopen("mfile.txt", "r");
    char lines[100][200];
    int n = 0;      // кількість рядків
    int total = 0;  // кількість символів у всіх рядках
 
    if (in == NULL) {
        printf("Cannot open mfile.txt\n");
        return 1;
    }
 
    while (fgets(lines[n], 200, in) != NULL) {
        int len = strlen(lines[n]);
 
        if (lines[n][len - 1] == '\n') {  
            lines[n][len - 1] = '\0';
            len--;
        }
 
        total = total + len;
        n++;
    }
    fclose(in);
    if (n == 0) {
    printf("File is empty\n");
    return 0;
}
 
    printf("File content:\n");
    for (int i = 0; i < n; i++)
        printf("%s\n", lines[i]);
 
    printf("Lines: %d\n", n);
    printf("Average characters per line: %.2f\n", (float)total / n);
 
    FILE *out = fopen("xfile.txt", "w");
 
    if (out == NULL) {
        printf("Cannot open xfile.txt\n");
        return 1;
    }
 
    for (int i = n - 1; i >= 0; i--) {                    // рядки з кінця
        for (int j = strlen(lines[i]) - 1; j >= 0; j--)   // символи з кінця
            fputc(lines[i][j], out);
        fputc('\n', out);
    }
    fclose(out);
 
    printf("Saved to xfile.txt\n");
 
    return 0;
}
*/
//Task 3

int main() {
    char from[100], to[100];
    char buffer[1024];  
    size_t n;
 
    printf("Enter source file name : ");
    scanf("%s", from);
    printf("Enter new file name: ");
    scanf("%s", to);
 
    FILE *in = fopen(from, "rb");  // rb - читання двійкового файлу
    if (in == NULL) {
        printf("Cannot open source file\n");
        return 1;
    }
 
    FILE *out = fopen(to, "wb");   // wb - запис двійкового файлу
    if (out == NULL) {
        printf("Cannot create new file\n");
        fclose(in);
        return 1;
    }
 
    // по 1024 байти 
    while ((n = fread(buffer, 1, sizeof(buffer), in)) > 0)
        fwrite(buffer, 1, n, out);
 
    fclose(in);
    fclose(out);
 
    printf("File copied\n");
 
    return 0;
}
 