#include <stdio.h>
#include <string.h>
#include "solution.c"

void runTest(char* strs[], int size, char* expected) {
    char* result = longestCommonPrefix(strs, size);

    if (strcmp(result, expected) == 0) {
        printf("Test Passed\n");
    } else {
        printf("Test Failed: Expected %s, Got %s\n", expected, result);
    }
}

int main() {
    char* strs1[] = {"flower", "flow", "flight"};
    char* strs2[] = {"dog", "racecar", "car"};
    char* strs3[] = {"apple", "app", "application"};

    runTest(strs1, 3, "fl");
    runTest(strs2, 3, "");
    runTest(strs3, 3, "app");

    return 0;
}