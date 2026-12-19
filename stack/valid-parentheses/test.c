#include <stdio.h>
#include "solution.c"

void runTest(char* s, int expected) {
    int result = isValid(s);

    if (result == expected) {
        printf("Test Passed\n");
    } else {
        printf("Test Failed\n");
    }
}

int main() {
    runTest("()", 1);
    runTest("()[]{}", 1);
    runTest("(]", 0);
    runTest("([{}])", 1);
    runTest("(((", 0);

    return 0;
}