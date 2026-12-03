/*
 * LeetCode 238: Product of Array Except Self  [Hard]
 * Link: https://leetcode.com/problems/product-of-array-except-self/
 *
 * Approach: Prefix pass: ans[i] = product of everything left of i. Suffix pass: multiply by product of everything right of i. No division needed.
 * Complexity: Time O(n), Space O(1) extra (plus output)
 */
#include <stdlib.h>

int* productExceptSelf(int* nums, int numsSize, int* returnSize) {
    int* ans = (int*)malloc(numsSize * sizeof(int));
    int prefix = 1;
    for (int i = 0; i < numsSize; i++) {
        ans[i] = prefix;
        prefix *= nums[i];
    }
    int suffix = 1;
    for (int i = numsSize - 1; i >= 0; i--) {
        ans[i] *= suffix;
        suffix *= nums[i];
    }
    *returnSize = numsSize;
    return ans;
}
