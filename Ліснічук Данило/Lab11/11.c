#include <stdio.h>

//1. Написати програму з використанням структур, яка дозволяє ввести з консолі дані
// про 7+ гравців Вашої улюбленої спортивної команди (Прізвище | Ім’я | Зріст | Маса | Вік | Колір волосся | тощо) 
// та вивести список команди в порядку зменшення віку спортсменів.
struct Person {
    char surname[100];
    char Name[100];
    float heigh, weight;
    int age;
    char hairColor[100];
};

int main(void) {
    struct Person players[7];

    for(int i = 0; i < (sizeof(players) / sizeof(players[0])); i++){
         printf("\n-- Player num - #%d --\n", i + 1);
        
        printf("Surname: ");
        scanf("%s", players[i].surname);
        
        printf("Name: ");
        scanf("%s", players[i].Name);
        
        printf("Heigh: ");
        scanf("%f", &players[i].heigh);
        
        printf("Weight: ");
        scanf("%f", &players[i].weight);
        
        printf("Age: ");
        scanf("%d", &players[i].age);
        
        printf("Hair color: ");
        scanf("%s", players[i].hairColor);
    }

    struct Person temp;
    for (int i = 0; i < ((sizeof(players) / sizeof(players[0])) - 1); i++) {
        for (int j = 0; j < ((sizeof(players) / sizeof(players[0])) - i - 1); j++) {
            if (players[j].age < players[j + 1].age) {
                temp = players[j];
                players[j] = players[j + 1];
                players[j + 1] = temp;
            }
        }
    }

    printf("\nPlayers List:\n");
    for (int i = 0; i < (sizeof(players) / sizeof(players[0])); i++) {
        printf("%d. %s %s | Heigh: %g | Weight: %g | Age: %d | Hair: %s\n",
               i + 1,
               players[i].surname,
               players[i].Name,
               players[i].heigh,
               players[i].weight,
               players[i].age,
               players[i].hairColor);
    }

    return 0;
}


// 2. Написати програму, котра на основі структур формує і виводить таблицю з
// характеристиками 7+ ноутбуків (Виробник | Розмір дисплея | Роздільна здатність
// дисплея | Тип процесора | Розмір оперативної пам’яті | Тип накопичувача | Обсяг
// диска | Тип відеокарти | Ємність акумулятора | Ціна) та дозволяє користувачу
// обрати потрібний комп’ютер і вивести його параметри на екран.
struct Laptop {
    char brand[30]; 
    float screenSize;       
    char resolution[20];
    char cpu[30];
    int ram;
    char storageType[15];
    int storageCapacity;
    char gpu[35];
    int battery;
    float price;
};

int main() {
    struct Laptop laptops[] = {
        {"Apple MacBook Air", 13.6, "2560x1664", "Apple M2",       8,  "SSD", 256,  "Apple M2 8-core",      52, 999.0},
        {"ASUS ROG Strix",    15.6, "1920x1080", "Intel Core i7",  16, "SSD", 512,  "NVIDIA RTX 4060",      90, 1350.5},
        {"Lenovo ThinkPad",   14.0, "1920x1200", "AMD Ryzen 7",    16, "SSD", 1024, "AMD Radeon Graphics",  57, 1180.0},
        {"Dell XPS 15",       15.6, "3840x2400", "Intel Core i9",  32, "SSD", 1024, "NVIDIA RTX 4070",      86, 2100.0},
        {"HP Pavilion",       15.6, "1920x1080", "AMD Ryzen 5",    16, "SSD", 512,  "AMD Radeon Vega",      41, 680.0},
        {"Acer Nitro 5",      17.3, "2560x1440", "Intel Core i7",  16, "SSD", 1024, "NVIDIA RTX 4050",      57, 1120.0},
        {"MSI Katana",        15.6, "1920x1080", "Intel Core i5",  16, "SSD", 512,  "NVIDIA RTX 3050",      53, 850.0}
    };

    int count = sizeof(laptops) / sizeof(laptops[0]);

     printf("| %s | %s | %s | %s | %s | %s | %s | %s | %s | %s | %s |\n",
           "№", "Brand", "Screen", "Resolution", "CPU", "RAM", "Type", "Storage", "GPU", "Battery", "Price");

    for (int i = 0; i < count; i++) {
        printf("| %d | %s | %g\"  | %s | %s | %d GB | %s | %d GB | %s | %d Wh | %g$ |\n",
               i + 1,
               laptops[i].brand,
               laptops[i].screenSize,
               laptops[i].resolution,
               laptops[i].cpu,
               laptops[i].ram,
               laptops[i].storageType,
               laptops[i].storageCapacity,
               laptops[i].gpu,
               laptops[i].battery,
               laptops[i].price);
    }

    int choice;
    printf("\n Enter num of laptop (from 1 to %d) to check the details: ", count);
    scanf("%d", &choice);

    if (choice >= 1 && choice <= count) {
        int tmp = choice - 1;

        printf("\n-- Detailed specifications num - #%d --\n", choice);
        printf("Brand: %s\n", laptops[tmp].brand);
        printf("Screen size: %g\"\n", laptops[tmp].screenSize);
        printf("Resolution: %s\n", laptops[tmp].resolution);
        printf("Processor (CPU): %s\n", laptops[tmp].cpu);
        printf("Memory (RAM): %d GB\n", laptops[tmp].ram);
        printf("Storage type: %s\n", laptops[tmp].storageType);
        printf("Storage capacity: %d GB\n", laptops[tmp].storageCapacity);
        printf("Graphics (GPU): %s\n", laptops[tmp].gpu);
        printf("Battery capacity: %d Wh\n", laptops[tmp].battery);
        printf("Price: %g $\n", laptops[tmp].price);
    } else {
        printf("\nError, put another number\n");
    }
};
