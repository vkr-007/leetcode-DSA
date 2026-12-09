class Solution {
public:
    vector<int> leftRightDifference(vector<int>& nums) {
        vector<int> ans;
        int t=0,l=0;
        for(auto x:nums){
            t+=x;
        }
        for(int i=0;i<nums.size();i++){
            int right=t-l-nums[i];
            ans.push_back(abs(l-right));
            l+=nums[i];

        }
        return ans;
    }
};