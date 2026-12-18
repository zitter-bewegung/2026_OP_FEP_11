#include <stdio.h>

#define COUNT 8   // кількість ноутбуків

// характеристики одного ноутбука
struct Laptop {
    char brand[20];        // виробник і модель
    float screen;          // розмір дисплея, дюйми
    char resolution[12];   // роздільна здатність
    char cpu[20];          // процесор
    int ram;               // оперативна пам'ять, ГБ
    char diskType[4];      // тип накопичувача: SSD або HDD
    int diskSize;          // обсяг диска, ГБ
    char gpu[16];          // відеокарта
    int battery;           // ємність акумулятора, Вт*год
    int price;             // ціна, грн
};

// виводить усі параметри одного ноутбука
void printLaptop(struct Laptop l) {
    printf("Brand:      %s\n", l.brand);
    printf("Screen:     %.1f inch\n", l.screen);
    printf("Resolution: %s\n", l.resolution);
    printf("CPU:        %s\n", l.cpu);
    printf("RAM:        %d GB\n", l.ram);
    printf("Storage:    %s, %d GB\n", l.diskType, l.diskSize);
    printf("GPU:        %s\n", l.gpu);
    printf("Battery:    %d Wh\n", l.battery);
    printf("Price:      %d UAH\n", l.price);
}

int main(void) {
    // кожен рядок у фігурних дужках - одна структура Laptop
    struct Laptop laptops[COUNT] = {
        {"Lenovo IdeaPad 3", 15.6, "1920x1080", "Ryzen 5 7520U",      8, "SSD",  512, "Radeon 610M",  47, 19999},
        {"ASUS Vivobook 16", 16.0, "1920x1200", "Core i5-1335U",     16, "SSD",  512, "Iris Xe",      50, 26999},
        {"HP Victus 15",     15.6, "1920x1080", "Core i5-12450H",    16, "SSD",  512, "RTX 3050",     70, 35999},
        {"Acer Swift Go 14", 14.0, "2880x1800", "Core Ultra 5 125H", 16, "SSD", 1024, "Arc Graphics", 65, 39999},
        {"MacBook Pro 14",   14.2, "3024x1964", "Apple M4",          16, "SSD",  512, "M4 10-core",   72, 79999},
        {"Dell Inspiron 15", 15.6, "1920x1080", "Core i3-1215U",      8, "SSD",  256, "UHD Graphics", 41, 17999},
        {"Lenovo Legion 5",  16.0, "2560x1600", "Ryzen 7 7840HS",    16, "SSD", 1024, "RTX 4060",     80, 62999},
        {"Acer Extensa 15",  15.6, "1366x768",  "Celeron N4500",      4, "HDD", 1000, "UHD Graphics", 37, 11999}
    };

    // 1) виводимо таблицю: заголовок і по рядку на ноутбук
    printf("%-2s %-16s %-4s %-9s %-17s %-3s %-4s %-4s %-12s %-3s %s\n",
           "N", "Brand", "Size", "Display", "CPU", "RAM", "Disk", "GB",
           "GPU", "Wh", "Price");
    for (int i = 0; i < COUNT; i++) {
        printf("%-2d %-16s %-4.1f %-9s %-17s %-3d %-4s %-4d %-12s %-3d %d\n",
               i + 1, laptops[i].brand, laptops[i].screen,
               laptops[i].resolution, laptops[i].cpu, laptops[i].ram,
               laptops[i].diskType, laptops[i].diskSize, laptops[i].gpu,
               laptops[i].battery, laptops[i].price);
    }

    // 2) користувач обирає ноутбук за номером
    int choice;
    printf("\nChoose laptop (1-%d): ", COUNT);
    scanf("%d", &choice);

    if (choice >= 1 && choice <= COUNT) {
        printf("\n");
        printLaptop(laptops[choice - 1]);   // індекси масиву - з нуля
    } else {
        printf("No laptop with number %d\n", choice);
    }
    return 0;
}
