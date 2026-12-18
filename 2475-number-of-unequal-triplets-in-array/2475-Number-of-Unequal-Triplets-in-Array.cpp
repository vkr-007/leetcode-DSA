class Solution {
public:
    int unequalTriplets(vector<int>& nums) {
        unordered_map<int,int>mp;
        for(auto x:nums){
            mp[x]++;
        }
        int n=nums.size();
        int a=0,ans=0;
        for(auto x:mp){
            int b=x.second;
            int c=n-a-b;
            ans+=a*b*c;
            a+=b;
        }
        return ans;
    }
};