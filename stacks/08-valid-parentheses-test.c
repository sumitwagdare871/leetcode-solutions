#include <stdio.h>
#include "08-valid-parentheses.c"

int main(void) {

    // Test Case 1: Valid parentheses
    char s1[] = "()[]{}";

    printf("Test 1: %s\n",
           isValid(s1) ? "true" : "false");

    // Test Case 2: Invalid parentheses
    char s2[] = "(]";

    printf("Test 2: %s\n",
           isValid(s2) ? "true" : "false");

    return 0;
}