#include <stdio.h>
#include <string.h>

/*

int main() {
    char s[200];
    char words[20][50]; 
    int n = 0;          

    printf("Enter a proverb (7+ words): ");
    fgets(s, 200, stdin);

    char *w = strtok(s, " \n");
    while (w != NULL) {
        strcpy(words[n], w);
        n++;
        w = strtok(NULL, " \n");
    }

    for (int i = 0; i < n; i++) {
        int len = strlen(words[i]);

        for (int j = 0; j < len / 2; j++) {
            char temp = words[i][j];
            words[i][j] = words[i][len - 1 - j];
            words[i][len - 1 - j] = temp;
        }
    }

    for (int i = 0; i < n; i++)
        printf("%s\n", words[i]);

    return 0;
}

*/
//Task2 
/*

#define N 10

int main() {
    int num[N];
    char sur[N][30];   
    char name[N][30];  
    int order[N];      
    int i, j;

    printf("Enter %d lines: Number Surname Name\n", N);
    for (i = 0; i < N; i++) {
        scanf("%d %s %s", &num[i], sur[i], name[i]);
        order[i] = i;
    }

    int unique = 0;
    for (i = 0; i < N; i++) {
        int found = 0;
        for (j = 0; j < i; j++) {
            if (strcmp(name[i], name[j]) == 0)
                found = 1;
        }
        if (found == 0)
            unique++;
    }

    int total = 0;
    for (i = 0; i < N; i++)
        total = total + strlen(sur[i]);

    printf("Different names: %d\n", unique);
    printf("Average surname length: %.2f\n", (float)total / N);

    for (i = 0; i < N - 1; i++) {
        for (j = 0; j < N - 1 - i; j++) {
            if (strcmp(name[order[j]], name[order[j + 1]]) > 0) {
                int temp = order[j];
                order[j] = order[j + 1];
                order[j + 1] = temp;
            }
        }
    }

    printf("Sorted list:\n");
    for (i = 0; i < N; i++) {
        int k = order[i];
        printf("%d %s %s\n", num[k], name[k], sur[k]);
    }

    return 0;
}

*/
 
int isValid(char s[]) {
    char *at = strchr(s, '@');
 
    if (at == NULL || at == s)
        return 0;
    if (strchr(at + 1, '@') != NULL)
        return 0;
 
    for (int i = 0; s[i] != '\0'; i++) {
        char c = s[i];
        int ok = (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') ||
                 (c >= '0' && c <= '9') ||
                 c == '.' || c == '_' || c == '-' || c == '@';
        if (ok == 0)
            return 0;
    }
 
    char *d = at + 1;
    int dots = 0;
    for (int i = 0; d[i] != '\0'; i++) {
        if (d[i] == '.')
            dots++;
    }
    if (dots < 1 || dots > 2)
        return 0;
 
    if (d[0] == '.' || d[strlen(d) - 1] == '.' || strstr(d, "..") != NULL)
        return 0;
 
    return 1;
}
 
int main() {
    char s[100];
 while (1)  {

    printf("Enter email: ");
    scanf("%s", s);
 
    if (isValid(s))
        printf("Email is correct\n");
    else
        printf("Email is NOT correct\n");
 }
 
    return 0;
}
 