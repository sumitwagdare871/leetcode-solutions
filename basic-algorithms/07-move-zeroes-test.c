#include <stdio.h>
#include "07-move-zeroes.c"

int main(void) {

    // Test Case 1: Zeroes in between
    int nums1[] = {0, 1, 0, 3, 12};

    moveZeroes(nums1, 5);

    printf("Test 1: ");
    for (int i = 0; i < 5; i++) {
        printf("%d ", nums1[i]);
    }
    printf("\n");

    // Test Case 2: All zeroes
    int nums2[] = {0, 0, 0};

    moveZeroes(nums2, 3);

    printf("Test 2: ");
    for (int i = 0; i < 3; i++) {
        printf("%d ", nums2[i]);
    }
    printf("\n");

    return 0;
}