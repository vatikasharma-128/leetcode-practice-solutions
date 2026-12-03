/*
 * LeetCode 283: Move Zeroes  [Medium]
 * Link: https://leetcode.com/problems/move-zeroes/
 *
 * Approach: Two pointers: write every non-zero to position `pos`, then fill the rest with zeroes.
 * Complexity: Time O(n), Space O(1)
 */
void moveZeroes(int* nums, int numsSize) {
    int pos = 0;
    for (int i = 0; i < numsSize; i++)
        if (nums[i] != 0) nums[pos++] = nums[i];
    while (pos < numsSize) nums[pos++] = 0;
}
