class Solution {
public:
    vector<int> getSumAbsoluteDifferences(vector<int>& nums) {
        int n=nums.size();
        int sum=0;
        for(auto x:nums){
            sum+=x;

        }
        int l_sum=0;
        vector<int> ans(n);
        for(int i=0;i<n;i++){
            int l=nums[i]*i-l_sum;
            int r=sum-l_sum-nums[i]*(n-i);
            ans[i]=l+r;
            l_sum+=nums[i];
        }
        return ans;
    }
};