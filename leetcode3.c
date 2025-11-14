#include <stdio.h>
//leetcode 3
void transformAndSort(int* nums, int size) {
    int i;

    // Step 1: Convert even ? 0, odd ? 1
    for (i = 0; i < size; i++) {
        if (nums[i] % 2 == 0)
            nums[i] = 0;
        else
            nums[i] = 1;
    }

    int count0 = 0, count1 = 0;

    // Step 2: Count zeros and ones
    for (i = 0; i < size; i++) {
        if (nums[i] == 0) count0++;
        else count1++;
    }

    // Step 3: Rewrite sorted array
    for (i = 0; i < count0; i++)
        nums[i] = 0;

    for (i = count0; i < size; i++)
        nums[i] = 1;
}

int main() {
    int nums[] = {4, 3, 2, 1};
    int size = sizeof(nums) / sizeof(nums[0]);

    transformAndSort(nums, size);

    int i;
    for (i = 0; i < size; i++) {
        printf("%d ", nums[i]);
    }

    return 0;
}

