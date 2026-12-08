
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long total = 0, left = 0;
        int ans = 0;
        long long smallest = LLONG_MAX;

        for(auto x : nums)
            total += x;

        int n = nums.size();

        for(int i = 0; i < n; i++) {
            left += nums[i];
            total -= nums[i];

            long long a = left / (i+1);
            long long b = (i == n-1) ? 0 : total / (n-i-1);

            long long d = abs(a-b);

            if(d < smallest) {
                smallest = d;
                ans = i;
            }
        }

        return ans;
    }
};
