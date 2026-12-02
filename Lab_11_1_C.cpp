// Lab_11_1_C.cpp
// Єфіменко Софія
// Лабораторна робота № 11.1 (засоби мови C)
// Пошук символів у текстовому файлі (перевірка наявності всіх літер слова "while")
// Варіант 8

#define _CRT_SECURE_NO_WARNINGS
#include <cstdio>
#if defined(_WIN32)
#include <Windows.h>
#endif

#include "file_io.h"
#include "search.h"

// Вибір коректного шляху до існуючого файлу t.txt незалежно від робочої папки
static const char* ResolveInputFile(const char* primary, const char* fallback) {
    FILE* probe = fopen(primary, "r");
    if (probe != NULL) {
        fclose(probe);
        return primary;
    }
    return fallback;
}

int main() {
#if defined(_WIN32)
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
#endif

    const char* fname = ResolveInputFile("t.txt", "PR_11.1_C/t.txt");

    printf("Лабораторна робота № 11.1 (засоби мови C) — Варіант 8\n");
    printf("Перевірка наявності всіх літер слова \"while\" у файлі\n\n");

    PrintFileC(fname);

    bool hasAll = HasAllWhileLettersC(fname);
    if (hasAll) {
        printf("\nРезультат: ТАК — у файлі \"%s\" є всі літери слова \"while\" (w, h, i, l, e).\n", fname);
    } else {
        printf("\nРезультат: НІ — у файлі \"%s\" відсутні деякі літери слова \"while\".\n", fname);
    }

    return 0;
}
