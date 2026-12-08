class Solution {
public:
    int findMiddleIndex(vector<int>& nums) {
        int sum = 0;
        for (auto x : nums) {
            sum += x;
        }
        int left = 0;
        for (int i = 0; i < nums.size(); i++) {

            sum -= nums[i];
            if (left == sum) {
                return i;
            }
            left += nums[i];
        }
        return -1;
    }
};