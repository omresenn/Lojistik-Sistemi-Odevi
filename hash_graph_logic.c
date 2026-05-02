#include "logistics.h"

// Tip B Hash: numaramın sonu tek olduğu icin
int hashFunctionTipB(int key) {
    return (key * (key + 3)) % TABLE_SIZE;
}

// Açık Adresleme ile Paket Ekleme
void addPackage(Package table[], int id, char city[]) {
    int index = hashFunctionTipB(id);
    int start = index;

    while (table[index].isActive == 1) {
        index = (index + 1) % TABLE_SIZE;
        if (index == start) return; // Tablo dolu
    }

    table[index].packageId = id;
    strcpy(table[index].targetCity, city);
    table[index].isActive = 1;
}

// Graf Bağlantısı Ekleme
void addRoute(City cities[], int src, int dest) {
    Edge* newEdge = (Edge*)malloc(sizeof(Edge));
    newEdge->destId = dest;
    newEdge->next = cities[src].head;
    cities[src].head = newEdge;
}

// BFS Gezinmesi: numaramın sondan 2. hanesi çift olduğu için
void bfsTraverse(City cities[], int startCity, int totalCities) {
    int visited[20] = {0};
    int queue[20], front = 0, rear = 0;

    visited[startCity] = 1;
    queue[rear++] = startCity;

    printf("\n BFS Lojistik Ag Gezintisi: ");
    while (front < rear) {
        int current = queue[front++];
        printf("[%s] -> ", cities[current].name);

        Edge* temp = cities[current].head;
        while (temp) {
            if (!visited[temp->destId]) {
                visited[temp->destId] = 1;
                queue[rear++] = temp->destId;
            }
            temp = temp->next;
        }
    }
    printf("SON\n");
}

// Bellek Raporu
void printMemoryReport(Package table[], City cities[], int totalCities) {
    printf("\nBELLEK IZLEME RAPORU (RAM STATUS) \n");
    printf("| Tip   | ID/Index | Bellek Adresi (Hex) | Veri        |\n");
    for(int i = 0; i < 5; i++) {
        printf("| HASH  | [%d]      | %p      | P-ID: %d   |\n", i, (void*)&table[i], table[i].packageId);
    }
    for(int i = 0; i < totalCities; i++) {
        printf("| GRAPH | City %d   | %p      | %s |\n", i, (void*)&cities[i], cities[i].name);
    }
}