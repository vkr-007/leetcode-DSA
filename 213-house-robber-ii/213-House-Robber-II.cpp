class Solution {
public:
    int dp[101];

    int solve(vector<int>& nums, int i, int n) {
        if (i > n) return 0;
        if (dp[i] != -1) return dp[i];

        int steal = nums[i] + solve(nums, i + 2, n);
        int skip = solve(nums, i + 1, n);

        return dp[i] = max(steal, skip);
    }

    int rob(vector<int>& nums) {
        memset(dp, -1, sizeof(dp));
        int n = nums.size();

        if (n == 1) return nums[0];

        int a = solve(nums, 0, n - 2);

        memset(dp, -1, sizeof(dp));
        int b = solve(nums, 1, n - 1);

        return max(a, b);
    }
};