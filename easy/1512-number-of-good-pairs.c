/*
 * LeetCode 1512: Number of Good Pairs  [Easy]
 * Link: https://leetcode.com/problems/number-of-good-pairs/
 *
 * Approach: Check every pair (i, j) with i < j and count those with nums[i] == nums[j].
 * Complexity: Time O(n^2), Space O(1)
 */
int numIdenticalPairs(int* nums, int numsSize) {
    int count = 0;
    for (int i = 0; i < numsSize; i++)
        for (int j = i + 1; j < numsSize; j++)
            if (nums[i] == nums[j]) count++;
    return count;
}
