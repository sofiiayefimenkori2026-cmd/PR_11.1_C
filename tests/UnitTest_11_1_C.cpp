// UnitTest_11_1_C.cpp
// Єфіменко Софія
// Модульний тест для ЛР № 11.1 (засоби мови C, Варіант 8)

#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "../search.h"
#include <cstdio>

static void WriteTempFile(const char* fname, const char* content) {
    FILE* f = fopen(fname, "w");
    REQUIRE(f != NULL);
    fputs(content, f);
    fclose(f);
}

TEST_CASE("Lab 11.1 (C): Exact word 'while' in file") {
    const char* fname = "/tmp/test_11_1_c_exact.txt";
    WriteTempFile(fname, "Sample text with while inside.\n");
    CHECK(HasAllWhileLettersC(fname) == true);
    remove(fname);
}

TEST_CASE("Lab 11.1 (C): All letters scattered across multiple lines") {
    const char* fname = "/tmp/test_11_1_c_scattered.txt";
    WriteTempFile(fname, "w-line\nh-line\ni-line\nl-line\ne-line\n");
    CHECK(HasAllWhileLettersC(fname) == true);
    remove(fname);
}

TEST_CASE("Lab 11.1 (C): Missing at least one letter from 'while'") {
    const char* fname1 = "/tmp/test_11_1_c_missing_e.txt";
    WriteTempFile(fname1, "whil whil 12345\n");
    CHECK(HasAllWhileLettersC(fname1) == false);
    remove(fname1);

    const char* fname2 = "/tmp/test_11_1_c_missing_w.txt";
    WriteTempFile(fname2, "hello hill\n");
    CHECK(HasAllWhileLettersC(fname2) == false);
    remove(fname2);
}

TEST_CASE("Lab 11.1 (C): Empty file and missing file") {
    const char* emptyName = "/tmp/test_11_1_c_empty.txt";
    WriteTempFile(emptyName, "");
    CHECK(HasAllWhileLettersC(emptyName) == false);
    remove(emptyName);

    CHECK(HasAllWhileLettersC("/tmp/non_existent_11_1_c_file.txt") == false);
}
