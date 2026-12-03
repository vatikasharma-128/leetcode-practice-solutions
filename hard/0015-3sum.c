/*
 * LeetCode 15: 3Sum  [Hard]
 * Link: https://leetcode.com/problems/3sum/
 *
 * Approach: Sort, fix one number, then use two pointers (left/right) for the other two. Skip duplicates at all three positions.
 * Complexity: Time O(n^2), Space O(1) extra (plus output)
 */
#include <stdlib.h>

static int cmp(const void* a, const void* b) {
    int x = *(const int*)a, y = *(const int*)b;
    return (x > y) - (x < y);
}

int** threeSum(int* nums, int numsSize, int* returnSize, int** returnColumnSizes) {
    qsort(nums, numsSize, sizeof(int), cmp);
    int cap = 16, count = 0;
    int** ans = (int**)malloc(cap * sizeof(int*));
    for (int i = 0; i < numsSize - 2; i++) {
        if (nums[i] > 0) break;
        if (i > 0 && nums[i] == nums[i - 1]) continue;
        int l = i + 1, r = numsSize - 1;
        while (l < r) {
            int sum = nums[i] + nums[l] + nums[r];
            if (sum < 0) l++;
            else if (sum > 0) r--;
            else {
                if (count == cap) {
                    cap *= 2;
                    ans = (int**)realloc(ans, cap * sizeof(int*));
                }
                ans[count] = (int*)malloc(3 * sizeof(int));
                ans[count][0] = nums[i];
                ans[count][1] = nums[l];
                ans[count][2] = nums[r];
                count++;
                while (l < r && nums[l] == nums[l + 1]) l++;
                while (l < r && nums[r] == nums[r - 1]) r--;
                l++;
                r--;
            }
        }
    }
    *returnSize = count;
    *returnColumnSizes = (int*)malloc((count ? count : 1) * sizeof(int));
    for (int k = 0; k < count; k++) (*returnColumnSizes)[k] = 3;
    return ans;
}
