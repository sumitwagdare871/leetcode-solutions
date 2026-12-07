#include <stdio.h>
#include "02-reverse-string.c"

int main(void) {

    // Test Case 1: Normal string
    char s1[] = "hello";
    reverseString(s1, 5);
    printf("Test 1: %s\n", s1);

    // Test Case 2: Single character
    char s2[] = "a";
    reverseString(s2, 1);
    printf("Test 2: %s\n", s2);

    return 0;
}