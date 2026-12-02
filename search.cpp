// search.cpp
// Єфіменко Софія
// Лабораторна робота № 11.1 (засоби мови C)
// Реалізація пошуку літер слова "while" у текстовому файлі засобами мови C
// Варіант 8

#define _CRT_SECURE_NO_WARNINGS
#include "search.h"
#include <cstdio>

bool HasAllWhileLettersC(const char* fname) {
    FILE* f = fopen(fname, "r");
    if (f == NULL) {
        return false;
    }

    bool foundW = false;
    bool foundH = false;
    bool foundI = false;
    bool foundL = false;
    bool foundE = false;

    int ch;
    while ((ch = fgetc(f)) != EOF) {
        if (ch == 'w')      foundW = true;
        else if (ch == 'h') foundH = true;
        else if (ch == 'i') foundI = true;
        else if (ch == 'l') foundL = true;
        else if (ch == 'e') foundE = true;

        // Дострокове завершення, щойно знайдено всі 5 літер слова "while"
        if (foundW && foundH && foundI && foundL && foundE) {
            fclose(f);
            return true;
        }
    }

    fclose(f);
    return foundW && foundH && foundI && foundL && foundE;
}
