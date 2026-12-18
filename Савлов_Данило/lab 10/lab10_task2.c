#include <stdio.h>
#include <stdlib.h>

// створює точку (x, y) у динамічній пам'яті
int* toPoint(int x, int y) {
    int *p = (int*)malloc(2 * sizeof(int));  // місце під 2 числа int
    if (p == NULL) {          // пам'ять не виділилась
        return NULL;
    }
    p[0] = x;                 // перша комірка - x
    p[1] = y;                 // друга комірка - y
    return p;                 // повертаємо адресу початку блоку
}

int main(void) {
    int x, y;
    printf("Enter x and y: ");
    scanf("%d %d", &x, &y);

    int *point = toPoint(x, y);   // point зберігає адресу точки
    if (point == NULL) {
        printf("Memory error\n");
        return 1;
    }

    printf("Point: (%d, %d)\n", point[0], point[1]);
    printf("Pointer: %p\n", (void*)point);

    free(point);      // повертаємо пам'ять системі
    point = NULL;     // щоб випадково не звернутися до звільненої пам'яті
    return 0;
}
