class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n=nums.size();
        if(n==1||n==2) return n;
        int ans=2;
        for(int i=0;i<n-2;i++){
            int a=2;
            while(i<n-2&&nums[i]+nums[i+1]==nums[i+2]){
                a++;i++;
            }
            ans=max(ans,a);
        }
        return ans;
    }
};