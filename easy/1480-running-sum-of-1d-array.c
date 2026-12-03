/*
 * LeetCode 1480: Running Sum of 1D Array  [Easy]
 * Link: https://leetcode.com/problems/running-sum-of-1d-array/
 *
 * Approach: Keep a running total; ans[i] = ans[i-1] + nums[i].
 * Complexity: Time O(n), Space O(n)
 */
#include <stdlib.h>

int* runningSum(int* nums, int numsSize, int* returnSize) {
    int* ans = (int*)malloc(numsSize * sizeof(int));
    int total = 0;
    for (int i = 0; i < numsSize; i++) {
        total += nums[i];
        ans[i] = total;
    }
    *returnSize = numsSize;
    return ans;
}
