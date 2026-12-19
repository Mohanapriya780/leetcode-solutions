#include <stdio.h>
#include "solution.c"

void runTest(char* s, char* t, int expected) {
    int result = isAnagram(s, t);

    if (result == expected) {
        printf("Test Passed\n");
    } else {
        printf("Test Failed\n");
    }
}

int main() {
    runTest("anagram", "nagaram", 1);
    runTest("rat", "car", 0);
    runTest("listen", "silent", 1);

    return 0;
}