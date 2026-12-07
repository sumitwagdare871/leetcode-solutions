/* TODO: Add the Longest Common Prefix solution. */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char* longestCommonPrefix(char** strs, int strsSize) {
    if (strsSize == 0) {
        char* empty = malloc(1);
        empty[0] = '\0';
        return empty;
    }

    int len = strlen(strs[0]);
    int i, j;

    for (i = 0; i < len; i++) {
        char ch = strs[0][i];

        for (j = 1; j < strsSize; j++) {
            if (strs[j][i] != ch) {
                char* result = malloc(i + 1);
                strncpy(result, strs[0], i);
                result[i] = '\0';
                return result;
            }
        }
    }

    char* result = malloc(len + 1);
    strcpy(result, strs[0]);

    return result;
}

/*
Test 1:
["flower","flow","flight"]
Expected: "fl"

Test 2:
["dog","racecar","car"]
Expected: ""

Time: O(n*m)
Space: O(m) for returned string
*/
