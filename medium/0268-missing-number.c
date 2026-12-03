/*
 * LeetCode 268: Missing Number  [Medium]
 * Link: https://leetcode.com/problems/missing-number/
 *
 * Approach: Expected sum of 0..n is n*(n+1)/2. Subtract the actual sum; the difference is the missing number.
 * Complexity: Time O(n), Space O(1)
 */
int missingNumber(int* nums, int numsSize) {
    int n = numsSize;
    int expected = n * (n + 1) / 2;
    int actual = 0;
    for (int i = 0; i < n; i++) actual += nums[i];
    return expected - actual;
}
