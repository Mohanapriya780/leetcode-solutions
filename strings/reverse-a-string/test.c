#include <stdio.h>
#include <string.h>
#include "solution.c"

void runTest(char s[], const char expected[]) {
    int size = strlen(s);

    reverseString(s, size);

    if (strcmp(s, expected) == 0) {
        printf("Test Passed\n");
    } else {
        printf("Test Failed\n");
    }
}

int main() {
    char s1[] = {'h', 'e', 'l', 'l', 'o', '\0'};
    char s2[] = {'H', 'a', 'n', 'n', 'a', 'h', '\0'};
    char s3[] = {'a', '\0'};

    runTest(s1, "olleh");
    runTest(s2, "hannaH");
    runTest(s3, "a");

    return 0;
}