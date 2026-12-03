/*
 * LeetCode 125: Valid Palindrome  [Medium]
 * Link: https://leetcode.com/problems/valid-palindrome/
 *
 * Approach: Two pointers from both ends; skip non-alphanumeric characters; compare lower-cased characters.
 * Complexity: Time O(n), Space O(1)
 */
#include <stdbool.h>
#include <ctype.h>
#include <string.h>

bool isPalindrome(char* s) {
    int i = 0, j = (int)strlen(s) - 1;
    while (i < j) {
        while (i < j && !isalnum((unsigned char)s[i])) i++;
        while (i < j && !isalnum((unsigned char)s[j])) j--;
        if (tolower((unsigned char)s[i]) != tolower((unsigned char)s[j])) return false;
        i++;
        j--;
    }
    return true;
}
