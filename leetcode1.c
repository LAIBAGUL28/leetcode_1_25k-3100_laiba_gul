#include <stdio.h>

void runningSum(int* nums, int numsSize, int* result) {
    int current = 0;
    int i;
    for (i = 0; i < numsSize; i++) {
        current += nums[i];
        result[i] = current;
    }
}

int main() {
    int nums[] = {1, 2, 3, 4};
    int size = sizeof(nums) / sizeof(nums[0]);
    int result[size];

    runningSum(nums, size, result);

    // Print result
    int i;
    for ( i = 0; i < size; i++) {
        printf(" %d \n", result[i]);
    }

    return 0;
}

