// file_io.cpp
// Єфіменко Софія
// Лабораторна робота № 11.1 (засоби мови C)
// Реалізація виведення вмісту текстового файлу засобами мови C
// Варіант 8

#define _CRT_SECURE_NO_WARNINGS
#include "file_io.h"
#include <cstdio>

void PrintFileC(const char* fname) {
    FILE* f = fopen(fname, "r");
    if (f == NULL) {
        printf("Помилка: не вдалося відкрити файл \"%s\" для читання!\n", fname);
        return;
    }

    printf("Вміст файлу \"%s\":\n", fname);
    printf("------------------------------------------------------------\n");

    char line[512];
    int lineNum = 1;
    while (fgets(line, sizeof(line), f) != NULL) {
        printf("  %d | %s", lineNum++, line);
    }

    printf("------------------------------------------------------------\n");
    fclose(f);
}
