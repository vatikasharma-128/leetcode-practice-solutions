/*
 * LeetCode 1295: Find Numbers with Even Number of Digits  [Easy]
 * Link: https://leetcode.com/problems/find-numbers-with-even-number-of-digits/
 *
 * Approach: Count digits of each number by dividing by 10; count the numbers whose digit count is even.
 * Complexity: Time O(n * d), Space O(1)
 */
int findNumbers(int* nums, int numsSize) {
    int result = 0;
    for (int i = 0; i < numsSize; i++) {
        int n = nums[i], digits = 0;
        while (n > 0) {
            digits++;
            n /= 10;
        }
        if (digits % 2 == 0) result++;
    }
    return result;
}
