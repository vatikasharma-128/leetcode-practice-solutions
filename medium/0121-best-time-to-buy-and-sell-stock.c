/*
 * LeetCode 121: Best Time to Buy and Sell Stock  [Medium]
 * Link: https://leetcode.com/problems/best-time-to-buy-and-sell-stock/
 *
 * Approach: One pass: track the lowest price so far and the best profit if we sell today.
 * Complexity: Time O(n), Space O(1)
 */
int maxProfit(int* prices, int pricesSize) {
    int minPrice = prices[0], profit = 0;
    for (int i = 1; i < pricesSize; i++) {
        if (prices[i] < minPrice) minPrice = prices[i];
        else if (prices[i] - minPrice > profit) profit = prices[i] - minPrice;
    }
    return profit;
}
