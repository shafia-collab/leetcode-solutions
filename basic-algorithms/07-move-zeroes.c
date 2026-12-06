#include <stdio.h>

void moveZeroes(int* nums, int numsSize) {
    int index = 0;

    for (int i = 0; i < numsSize; i++) {
        if (nums[i] != 0) {
            nums[index] = nums[i];
            index++;
        }
    }

    while (index < numsSize) {
        nums[index] = 0;
        index++;
    }
}

int main() {
    int nums1[] = {0, 1, 0, 3, 12};
    int nums2[] = {0};

    moveZeroes(nums1, 5);
    moveZeroes(nums2, 1);

    printf("Test 1: ");
    for (int i = 0; i < 5; i++) {
        printf("%d ", nums1[i]);
    }

    printf("\nTest 2: ");
    for (int i = 0; i < 1; i++) {
        printf("%d ", nums2[i]);
    }

    return 0;
}