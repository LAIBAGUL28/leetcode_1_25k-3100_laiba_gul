#include <stdio.h>
//leetcode2
void shuffle(int* nums, int numsSize, int n, int* result) {
    int index = 0;
    int i;
    for( i = 0; i < n; i++) {
        result[index++] = nums[i];    
        result[index++] = nums[i + n]; 
    }
}

int main() {
    int nums[] = {2, 5, 1, 3, 4, 7};
    int n = 3;
    int size = sizeof(nums) / sizeof(nums[0]);
    int result[size];

    shuffle(nums, size, n, result);

    
    int i;
    for ( i = 0; i < size; i++) {
        printf("%d ", result[i]);
    }

    return 0;
}

