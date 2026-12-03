/*
 * LeetCode 1929: Concatenation of Array  [Easy]
 * Link: https://leetcode.com/problems/concatenation-of-array/
 *
 * Approach: Allocate 2n ints; ans[i] and ans[i+n] both equal nums[i].
 * Complexity: Time O(n), Space O(n)
 */
#include <stdlib.h>

int* getConcatenation(int* nums, int numsSize, int* returnSize) {
    int* ans = (int*)malloc(2 * numsSize * sizeof(int));
    for (int i = 0; i < numsSize; i++) {
        ans[i] = nums[i];
        ans[i + numsSize] = nums[i];
    }
    *returnSize = 2 * numsSize;
    return ans;
}
