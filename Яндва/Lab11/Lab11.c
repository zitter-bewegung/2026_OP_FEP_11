#include <stdio.h>
 
#define N 7

struct Player {
    char surname[30];
    char name[30];
    int height;
    int weight;
    int age;
    char hair[20];
};
 
int main() {
    struct Player p[N];
    struct Player temp;
    int i, j;
 
    printf("Enter %d players: Surname Name Height Weight Age Hair\n", N);
    for (i = 0; i < N; i++) {
        scanf("%s %s %d %d %d %s", p[i].surname, p[i].name,
              &p[i].height, &p[i].weight, &p[i].age, p[i].hair);
    }
 
    for (i = 0; i < N - 1; i++) {
        for (j = 0; j < N - 1 - i; j++) {
            if (p[j].age < p[j + 1].age) {
                temp = p[j];
                p[j] = p[j + 1];
                p[j + 1] = temp;
            }
        }
    }
 
    printf("\n%-12s %-10s %-7s %-7s %-4s %-8s\n",
           "Surname", "Name", "Height", "Weight", "Age", "Hair");
    for (i = 0; i < N; i++) {
        printf("%-12s %-10s %-7d %-7d %-4d %-8s\n", p[i].surname, p[i].name,
               p[i].height, p[i].weight, p[i].age, p[i].hair);
    }
 
    return 0;
}

//Tasl2
/*

struct Laptop {
    char maker[15];
    float display;       
    char resolution[12];
    char cpu[12];
    int ram;             
    char storage[5];    
    int disk;            
    char gpu[15];
    int battery;        
    int price;           
};
 
int main() {
    struct Laptop l[N] = {
        {"Lenovo", 15.6, "1920x1080", "Core i5", 16, "SSD", 512,  "Intel Iris",  57, 800},
        {"Asus",   14.0, "1920x1200", "Ryzen 5", 8,  "SSD", 256,  "Radeon",      50, 650},
        {"HP",     15.6, "1920x1080", "Core i7", 16, "SSD", 1000, "GeForce 3050", 52, 1100},
        {"Dell",   13.3, "1920x1080", "Core i5", 8,  "HDD", 500,  "Intel UHD",   41, 700},
        {"Acer",   17.3, "1920x1080", "Ryzen 7", 16, "SSD", 1000, "GeForce 4060", 60, 1400},
        {"Apple",  13.6, "2560x1664", "M2",      16, "SSD", 512,  "Apple M2",    52, 1300},
        {"MSI",    15.6, "1920x1080", "Core i7", 32, "SSD", 1000, "GeForce 4070", 65, 1800}
    };
    int i, choice;
 
    printf("%-3s %-8s %-5s %-10s %-8s %-4s %-5s %-5s %-13s %-5s %-6s\n",
           "No", "Maker", "Disp", "Resol", "CPU", "RAM", "Type", "Disk", "GPU", "Batt", "Price");
 
    for (i = 0; i < N; i++) {
        printf("%-3d %-8s %-5.1f %-10s %-8s %-4d %-5s %-5d %-13s %-5d %-6d\n",
               i + 1, l[i].maker, l[i].display, l[i].resolution, l[i].cpu,
               l[i].ram, l[i].storage, l[i].disk, l[i].gpu, l[i].battery, l[i].price);
    }
 
    printf("\nChoose laptop number (1-%d): ", N);
    scanf("%d", &choice);
 
    if (choice < 1 || choice > N) {
        printf("No such laptop\n");
        return 0;
    }
 
    i = choice - 1;
    printf("\nMaker: %s\n", l[i].maker);
    printf("Display: %.1f inch\n", l[i].display);
    printf("Resolution: %s\n", l[i].resolution);
    printf("CPU: %s\n", l[i].cpu);
    printf("RAM: %d GB\n", l[i].ram);
    printf("Storage type: %s\n", l[i].storage);
    printf("Disk: %d GB\n", l[i].disk);
    printf("GPU: %s\n", l[i].gpu);
    printf("Battery: %d Wh\n", l[i].battery);
    printf("Price: %d $\n", l[i].price);
 
    return 0;
}

*/