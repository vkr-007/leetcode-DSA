typedef long long ll;
class Solution {
public:
    int waysToSplitArray(vector<int>& nums) {
        ll total=0, left=0;
        for(auto x:nums){
            total+=x;

        }
        int ans=0;
        for(int i=0;i<nums.size()-1;i++){
            left+=nums[i];
            ll right = total-left;
            if(left>=right){
                ans++;
            }
        }
        return ans;
    }
};