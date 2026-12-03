/*
 * LeetCode 2469: Convert the Temperature  [Easy]
 * Link: https://leetcode.com/problems/convert-the-temperature/
 *
 * Approach: Kelvin = C + 273.15, Fahrenheit = C * 1.80 + 32.00. Allocate a 2-element array.
 * Complexity: Time O(1), Space O(1)
 */
#include <stdlib.h>

double* convertTemperature(double celsius, int* returnSize) {
    double* ans = (double*)malloc(2 * sizeof(double));
    ans[0] = celsius + 273.15;
    ans[1] = celsius * 1.80 + 32.00;
    *returnSize = 2;
    return ans;
}
