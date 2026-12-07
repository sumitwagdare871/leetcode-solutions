
#include <stdio.h>

void reverseString(char* s, int sSize) {
    int left = 0;
    int right = sSize - 1;

    while (left < right) {
        char temp = s[left];
        s[left] = s[right];
        s[right] = temp;

        left++;
        right--;
    }
}

/*
Test 1:
Input: ["h","e","l","l","o"]
Expected: ["o","l","l","e","h"]

Test 2:
Input: ["H"]
Expected: ["H"]

Time: O(n)
Space: O(1)
*/
