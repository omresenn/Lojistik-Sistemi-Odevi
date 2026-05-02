#include "logistics.h"

int main() {
    // Yapılar
    Package table[TABLE_SIZE] = {0};
    City cities[5];
    char* names[] = {"Istanbul", "Kirklareli", "Ankara", "Izmir", "Bursa"};

    for(int i = 0; i < 5; i++) {
        cities[i].id = i;
        strcpy(cities[i].name, names[i]);
        cities[i].head = NULL;
    }

    // Graf Bağlantıları(Lojistik Yolları)
    addRoute(cities, 0, 1); // Ist -> Kirklareli
    addRoute(cities, 0, 2); // Ist -> Ankara
    addRoute(cities, 1, 3); // Kirklareli -> Izmir
    addRoute(cities, 2, 4); // Ankara -> Bursa

    // 5 Paket Girişi (Hash Tablosu)
    addPackage(table, 101, "Istanbul");
    addPackage(table, 205, "Ankara");
    addPackage(table, 310, "Kirklareli");
    addPackage(table, 415, "Izmir");
    addPackage(table, 520, "Bursa");

    // Sonuçlar
    bfsTraverse(cities, 0, 5);
    printMemoryReport(table, cities, 5);

    return 0;
}