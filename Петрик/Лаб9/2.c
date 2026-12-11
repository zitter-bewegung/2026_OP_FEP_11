#include <stdio.h>
#include <string.h>


int main()
{
	int N=0;
printf("enter the number of racers ");
scanf("%d", &N);
    int pos[N];
    char nickname[N][100];
    char car[N][100];
    printf("Enter %d Championship standings(Position Nickname Car):\n", N);
    for (int i = 0; i < N; i++) {
        scanf("%d %s %s", &pos[i], nickname[i], car[i]);
    }
    int different = 0;
    for (int i = 0; i < N; i++) {
        int found = 0;
        for (int j = 0; j < i; j++) {
            if (strcmp(car[i], car[j]) == 0) {
                found = 1;
                break;
            }
        }
        if (found == 0)
            different++;
    }
    int sum = 0;
    for (int i = 0; i < N; i++) {
        sum += strlen(nickname[i]);
    }
    printf("\nDifferent nicknames: %d\n", different);
    printf("Average nickname length: %.2f\n", (float)sum / N);
    char list[N][100];
    for (int i = 0; i < N; i++) {
        sprintf(list[i], "%d %s %s", pos[i], car[i], nickname[i]);
    }
    char tmp[100];
    for (int i = 0; i < N - 1; i++) {
        for (int j = 0; j < N - 1 - i; j++) {
            if (strcmp(strchr(list[j], ' '), strchr(list[j + 1], ' ')) > 0) {
                strcpy(tmp, list[j]);
                strcpy(list[j], list[j + 1]);
                strcpy(list[j + 1], tmp); 
            }
        }
    }
    printf("\n Championship standings:\n");
    for (int i = 0; i < N; i++) {
        printf("%s\n", list[i]);
    }
    return 0;
}