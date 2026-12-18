#include <stdio.h>

#define COUNT 7   // кількість гравців

// опис одного гравця
struct Player {
    char surname[30];   // прізвище
    char name[30];      // ім'я
    int height;         // зріст, см
    float weight;       // маса, кг
    int age;            // вік
    char hair[20];      // колір волосся
    int number;         // номер на футболці
};

int main(void) {
    struct Player team[COUNT];   // масив структур - вся команда

    // 1) введення: усі дані гравця одним рядком
    printf("Enter %d players:\n", COUNT);
    printf("Surname Name Height Weight Age Hair Number\n");
    for (int i = 0; i < COUNT; i++) {
        printf("%d) ", i + 1);
        scanf("%29s %29s %d %f %d %19s %d",
              team[i].surname, team[i].name, &team[i].height,
              &team[i].weight, &team[i].age, team[i].hair,
              &team[i].number);
    }

    // 2) сортування бульбашкою: старші гравці стають вище
    for (int i = 0; i < COUNT - 1; i++) {
        for (int j = 0; j < COUNT - 1 - i; j++) {
            if (team[j].age < team[j + 1].age) {
                struct Player tmp = team[j];   // структуру можна
                team[j] = team[j + 1];         // копіювати цілком
                team[j + 1] = tmp;
            }
        }
    }

    // 3) виведення списку у вигляді таблиці
    printf("\n%-12s %-10s %6s %6s %4s %-8s %3s\n",
           "Surname", "Name", "Height", "Weight", "Age", "Hair", "No");
    for (int i = 0; i < COUNT; i++) {
        printf("%-12s %-10s %6d %6.1f %4d %-8s %3d\n",
               team[i].surname, team[i].name, team[i].height,
               team[i].weight, team[i].age, team[i].hair, team[i].number);
    }
    return 0;
}
