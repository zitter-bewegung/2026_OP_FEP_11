#include <stdio.h>
#include <string.h>

int main(void)
{
    char text[200];       
    char words[30][50];   
    int count = 0;        

    printf("Enter proverb (7+ words): ");
    fgets(text, 200, stdin);

    
    text[strcspn(text, "\n")] = '\0';

    
    char *word = strtok(text, " ");
    while (word != NULL) {
        strcpy(words[count], word);   
        count++;
        word = strtok(NULL, " ");     
    }

    if (count < 7) {
        printf("Too few words!\n");
        return 0;
    }

    
    for (int i = 0; i < count; i++) {
        int len = strlen(words[i]);

        for (int j = 0; j < len / 2; j++) {
            char temp = words[i][j];
            words[i][j] = words[i][len - 1 - j];
            words[i][len - 1 - j] = temp;
        }

        printf("%s\n", words[i]);
    }

    return 0;
}


#define N 10   

int main(void)
{
    int number[N];
    char surname[N][50];
    char name[N][50];


    printf("Enter %d people (Number Surname Name):\n", N);
    for (int i = 0; i < N; i++) {
        scanf("%d %s %s", &number[i], surname[i], name[i]);
    }

   
    int different = 0;
    for (int i = 0; i < N; i++) {
        int seen = 0;   
        for (int j = 0; j < i; j++) {
            if (strcmp(name[i], name[j]) == 0) {
                seen = 1;
            }
        }
        if (seen == 0) {
            different++;
        }
    }

   
    int sum = 0;
    for (int i = 0; i < N; i++) {
        sum = sum + strlen(surname[i]);
    }

    printf("\nDifferent names: %d\n", different);
    printf("Average surname length: %.2f\n", (float)sum / N);

    
    for (int i = 0; i < N - 1; i++) {
        for (int j = 0; j < N - 1 - i; j++) {
            if (strcmp(name[j], name[j + 1]) > 0) {
                
                int tempNum = number[j];
                number[j] = number[j + 1];
                number[j + 1] = tempNum;

                char tempStr[50];

                strcpy(tempStr, name[j]);
                strcpy(name[j], name[j + 1]);
                strcpy(name[j + 1], tempStr);

                strcpy(tempStr, surname[j]);
                strcpy(surname[j], surname[j + 1]);
                strcpy(surname[j + 1], tempStr);
            }
        }
    }

   
    printf("\nSorted list:\n");
    for (int i = 0; i < N; i++) {
        printf("%d %s %s\n", number[i], name[i], surname[i]);
    }

    return 0;
}



int main(void)
{
    char email[100];
    int ok = 1; 

    printf("Enter e-mail: ");
    scanf("%s", email);

    int len = strlen(email);
    char *at = strchr(email, '@');   

   
    if (at == NULL || at == email || strchr(at + 1, '@') != NULL) {
        ok = 0;
    }

   
    for (int i = 0; i < len; i++) {
        char c = email[i];
        int good = (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') ||
                   (c >= '0' && c <= '9') ||
                   c == '.' || c == '_' || c == '-' || c == '@';
        if (!good) {
            ok = 0;
        }
    }

   
    if (ok == 1) {
        char *domain = at + 1;
        int dlen = strlen(domain);
        int dots = 0;

       
        if (dlen == 0 || domain[0] == '.' || domain[dlen - 1] == '.') {
            ok = 0;
        }

        
        for (int i = 0; i < dlen; i++) {
            if (domain[i] == '.') {
                dots++;
                if (domain[i + 1] == '.') {
                    ok = 0;
                }
            }
        }

        
        if (dots < 1 || dots > 2) {
            ok = 0;
        }
    }

    if (ok == 1) {
        printf("Correct e-mail\n");
    } else {
        printf("Wrong e-mail\n");
    }

    return 0;
}