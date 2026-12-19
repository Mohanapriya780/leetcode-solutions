#include <stdio.h>
#include "solution.c"

void runTest(int nums[], int size, int target, int expected) {
    int result = search(nums, size, target);

    if (result == expected) {
        printf("Test Passed\n");
    } else {
        printf("Test Failed: Expected %d, Got %d\n", expected, result);
    }
}

int main() {
    int nums1[] = {-1, 0, 3, 5, 9, 12};
    int nums2[] = {-1, 0, 3, 5, 9, 12};
    int nums3[] = {5};

    runTest(nums1, 6, 9, 4);
    runTest(nums2, 6, 2, -1);
    runTest(nums3, 1, 5, 0);

    return 0;
}