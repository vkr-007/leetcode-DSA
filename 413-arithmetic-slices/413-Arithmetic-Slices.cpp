class Solution {
public:
    int numberOfArithmeticSlices(vector<int>& nums) {
        int ans=0,temp=0;
        int n=nums.size();
        for(int i=1;i<n-1;i++){
            if(nums[i]-nums[i-1]==nums[i+1]-nums[i]){
                temp++;
                ans+=temp;
            }else{
                temp=0;
            }
        }
        return ans;
    }
};