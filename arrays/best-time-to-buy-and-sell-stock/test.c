#include <stdio.h>
#include "solution.c"

void runTest(int prices[], int size, int expected) {
    int result = maxProfit(prices, size);

    if (result == expected) {
        printf("Test Passed\n");
    } else {
        printf("Test Failed: Expected %d, Got %d\n", expected, result);
    }
}

int main() {
    int prices1[] = {7, 1, 5, 3, 6, 4};
    int prices2[] = {7, 6, 4, 3, 1};
    int prices3[] = {2, 4, 1};

    runTest(prices1, 6, 5);
    runTest(prices2, 5, 0);
    runTest(prices3, 3, 2);

    return 0;
}