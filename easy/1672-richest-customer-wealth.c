/*
 * LeetCode 1672: Richest Customer Wealth  [Easy]
 * Link: https://leetcode.com/problems/richest-customer-wealth/
 *
 * Approach: Sum each row (customer) with a nested loop and keep the maximum.
 * Complexity: Time O(m*n), Space O(1)
 */
int maximumWealth(int** accounts, int accountsSize, int* accountsColSize) {
    int best = 0;
    for (int i = 0; i < accountsSize; i++) {
        int sum = 0;
        for (int j = 0; j < accountsColSize[i]; j++)
            sum += accounts[i][j];
        if (sum > best) best = sum;
    }
    return best;
}
