
#include <stdio.h>
#include <stdlib.h>

int* twoSum(int* nums, int numsSize, int target, int* returnSize) {
    int* result = (int*)malloc(2 * sizeof(int));

    *returnSize = 0;

    for (int i = 0; i < numsSize; i++) {
        for (int j = i + 1; j < numsSize; j++) {
            if (nums[i] + nums[j] == target) {
                result[0] = i;
                result[1] = j;
                *returnSize = 2;
                return result;
            }
        }
    }

    free(result);
    return NULL;
}

/*
Test 1:
nums = [2,7,11,15], target = 9
Expected: [0,1]

Test 2:
nums = [3,3], target = 6
Expected: [0,1]

Time: O(n^2)
Space: O(1) auxiliary space
*/
