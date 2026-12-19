#include <stdio.h>
#include "solution.c"

void runTest(int nums[], int size, int expected[]) {
    moveZeroes(nums, size);

    int passed = 1;

    for (int i = 0; i < size; i++) {
        if (nums[i] != expected[i]) {
            passed = 0;
            break;
        }
    }

    if (passed) {
        printf("Test Passed\n");
    } else {
        printf("Test Failed\n");
    }
}

int main() {
    int nums1[] = {0, 1, 0, 3, 12};
    int expected1[] = {1, 3, 12, 0, 0};

    int nums2[] = {0};
    int expected2[] = {0};

    int nums3[] = {1, 2, 3};
    int expected3[] = {1, 2, 3};

    runTest(nums1, 5, expected1);
    runTest(nums2, 1, expected2);
    runTest(nums3, 3, expected3);

    return 0;
}