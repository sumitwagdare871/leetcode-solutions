/* TODO: Add the Valid Anagram solution. */

#include <stdio.h>
#include <stdbool.h>
#include <string.h>

bool isAnagram(char* s, char* t) {
    int count[26] = {0};

    if (strlen(s) != strlen(t)) {
        return false;
    }

    for (int i = 0; s[i] != '\0'; i++) {
        count[s[i] - 'a']++;
        count[t[i] - 'a']--;
    }

    for (int i = 0; i < 26; i++) {
        if (count[i] != 0) {
            return false;
        }
    }

    return true;
}

/*
Test 1:
s = "anagram", t = "nagaram"
Expected: true

Test 2:
s = "rat", t = "car"
Expected: false

Time: O(n)
Space: O(1)
*/
