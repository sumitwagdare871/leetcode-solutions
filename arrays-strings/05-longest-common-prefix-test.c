#include <stdio.h>
#include <stdlib.h>
#include "05-longest-common-prefix.c"

int main(void) {

    // Test Case 1: Common prefix exists
    char *strs1[] = {"flower", "flow", "flight"};

    char *result1 = longestCommonPrefix(strs1, 3);
    printf("Test 1: \"%s\"\n", result1);
    free(result1);

    // Test Case 2: No common prefix
    char *strs2[] = {"dog", "racecar", "car"};

    char *result2 = longestCommonPrefix(strs2, 3);
    printf("Test 2: \"%s\"\n", result2);
    free(result2);

    return 0;
}