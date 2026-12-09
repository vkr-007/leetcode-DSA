class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int t = 0, l = 0;
        for (auto x : nums) {
            t += x;
        }

        for (int i = 0; i < nums.size(); i++) {

            int right = t - l - nums[i];
            if (l == right) {
                return i;
            }
            l += nums[i];
        }
        return -1;
    }
};