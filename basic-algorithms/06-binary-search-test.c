#include <stdio.h>
#include "06-binary-search.c"

int main(void) {

    // Test Case 1: Target exists
    int nums1[] = {-1, 0, 3, 5, 9, 12};

    printf("Test 1: %d\n", search(nums1, 6, 9));

    // Test Case 2: Target does not exist
    int nums2[] = {-1, 0, 3, 5, 9, 12};

    printf("Test 2: %d\n", search(nums2, 6, 2));

    return 0;
}