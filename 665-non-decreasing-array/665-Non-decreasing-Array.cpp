class Solution {
public:
    bool checkPossibility(vector<int>& nums) {
        int temp = 0;
        for (int i = 1; i < nums.size(); i++) {
            if (nums[i - 1] > nums[i]) {
                temp++;
                if (temp > 1)//simply counts no of time array is non decreasing
                    return false;
                if (i == 1 || nums[i - 2] <= nums[i]) {//check weather array coud be moified
                    nums[i - 1] = nums[i];
                } else {
                    nums[i] = nums[i - 1];
                }
            }
        }
        return true;
    }
};