#include <stdio.h>
#include <stdlib.h>
#include "solution.c"

void runTest(int nums[], int size, int target, int expected1, int expected2) {
    int returnSize = 0;

    int* result = twoSum(nums, size, target, &returnSize);

    if (returnSize == 2 &&
        result[0] == expected1 &&
        result[1] == expected2) {
        printf("Test Passed\n");
    } else {
        printf("Test Failed\n");
    }

    free(result);
}

int main() {
    int nums1[] = {2, 7, 11, 15};
    int nums2[] = {3, 2, 4};
    int nums3[] = {3, 3};

    runTest(nums1, 4, 9, 0, 1);
    runTest(nums2, 3, 6, 1, 2);
    runTest(nums3, 2, 6, 0, 1);

    return 0;
}