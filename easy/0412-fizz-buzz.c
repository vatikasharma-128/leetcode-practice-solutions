/*
 * LeetCode 412: Fizz Buzz  [Easy]
 * Link: https://leetcode.com/problems/fizz-buzz/
 *
 * Approach: Loop 1..n. Check divisible by 15 first, then 3, then 5, else the number itself.
 * Complexity: Time O(n), Space O(n) for the output
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char** fizzBuzz(int n, int* returnSize) {
    char** ans = (char**)malloc(n * sizeof(char*));
    for (int i = 1; i <= n; i++) {
        ans[i - 1] = (char*)malloc(9);   /* "FizzBuzz" + '\0' */
        if (i % 15 == 0)      strcpy(ans[i - 1], "FizzBuzz");
        else if (i % 3 == 0)  strcpy(ans[i - 1], "Fizz");
        else if (i % 5 == 0)  strcpy(ans[i - 1], "Buzz");
        else                  sprintf(ans[i - 1], "%d", i);
    }
    *returnSize = n;
    return ans;
}
