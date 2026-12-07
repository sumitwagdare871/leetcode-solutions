#include <stdio.h>
#include "03-valid-anagram.c"

int main(void) {

    // Test Case 1: Valid anagram
    char s1[] = "anagram";
    char t1[] = "nagaram";

    printf("Test 1: %s\n",
           isAnagram(s1, t1) ? "true" : "false");

    // Test Case 2: Not an anagram
    char s2[] = "rat";
    char t2[] = "car";

    printf("Test 2: %s\n",
           isAnagram(s2, t2) ? "true" : "false");

    return 0;
}