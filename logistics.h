#ifndef LOGISTICS_H
#define LOGISTICS_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define TABLE_SIZE 13

// Paket Yapısı (Hash için)
typedef struct {
    int packageId;
    char targetCity[50];
    int isActive;
} Package;

// Graf Bağlantı Yapısı
typedef struct Edge {
    int destId;
    struct Edge* next;
} Edge;

// Şehir Yapısı
typedef struct {
    int id;
    char name[50];
    Edge* head;
} City;

// Fonksiyonlar
int hashFunctionTipB(int key);
void addPackage(Package table[], int id, char city[]);
void addRoute(City cities[], int src, int dest);
void bfsTraverse(City cities[], int startCity, int totalCities);
void printMemoryReport(Package table[], City cities[], int totalCities);

#endif