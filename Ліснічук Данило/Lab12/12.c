#include <stdio.h>


// Написати програму, яка реалізує ввід з консолі 10+ довільних стрічок і записує їх у
// створений програмою файл «mfile.txt».
int main() {
    FILE *fp;
    char str[200];
    int i;

    fp = fopen("mfile.txt", "w");
    if (fp == NULL) {
        puts("Cannot open file.");
        fclose(fp);
        return 1;
    }

    for (i = 1; i <= 10; i++) {
        printf("Enter string %d: ", i);
        fgets(str, 200, stdin);
        fputs(str, fp);
    }

    fclose(fp);
    puts("File mfile.txt is saved");
    return 0;
}


// Написати програму, котра зчитує файл «mfile.txt» (записаний в п.2), виводить його
// вміст на дисплей, підраховує та виводить на екран кількість стрічок, а також середню
// кількість символів у стрічці. Після цього програма записує вміст файлу «mfile.txt» в
// оберненому порядку (від останньої стрічки до першої, від останнього символа у стрічці
// до першого) у файл «xfile.txt».
int main() {
    FILE *in, *out;
    int c;
    int lines = 0, chars = 0;
    long size, i;

    in = fopen("mfile.txt", "rb");
    if (in == NULL) {
        puts("Cannot open file.");
        return 1;
    }

    c = fgetc(in);
    while (!feof(in)) {
        putchar(c);

        if (c == '\n')
            lines++;
        else
            chars++;

        c = fgetc(in);
    }

    printf("Number of lines: %d\n", lines);
    if (lines > 0)
        printf("Average characters in line: %.2f\n", (float)chars / lines);

    out = fopen("xfile.txt", "w");
    if (out == NULL) {
        puts("Cannot open file.");
        fclose(in);
        return 1;
    }

    fseek(in, 0, SEEK_END);
    size = ftell(in);

    for (i = size - 1; i >= 0; i--) {
        fseek(in, i, SEEK_SET);
        c = fgetc(in);
        if (c == '\r' || (c == '\n' && i == size - 1))
            continue;
        fputc(c, out);
    }
    fputc('\n', out);

    fclose(in);
    fclose(out);
    puts("File xfile.txt is saved");
    return 0;
}


// Написати програму, яка з використанням блоків даних (функції fread() та fwrite())
// копіює файли типу “*.pdf” та “*.jpg”
int main() {
    FILE *in, *out;
    char name1[100], name2[100];
    char buf[1024];
    size_t n;

    printf("Source file (*.pdf or *.jpg): ");
    scanf("%s", name1);
    printf("New file: ");
    scanf("%s", name2);

    in = fopen(name1, "rb");
    if (in == NULL) {
        puts("Cannot open source file.");
        return 1;
    }

    out = fopen(name2, "wb");
    if (out == NULL) {
        puts("Cannot create new file.");
        fclose(in);
        return 1;
    }

    while ((n = fread(buf, 1, sizeof(buf), in)) > 0){
        fwrite(buf, 1, n, out);
    }
    
    fclose(in);
    fclose(out);
    puts("File is copied");
    return 0;
}
