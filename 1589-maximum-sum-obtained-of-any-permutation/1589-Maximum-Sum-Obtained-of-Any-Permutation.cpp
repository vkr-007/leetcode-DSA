class Solution {
public:
    int maxSumRangeQuery(vector<int>& nums, vector<vector<int>>& requests) {
        int n=nums.size();
        int mod= 1e9+7;
        vector<int> v(n+1,0);
        for(auto x:requests){
            v[x[0]]++;
            v[x[1]+1]--;
        }
        for(int i=1;i<n;i++){
            v[i]=v[i]+v[i-1];
        }
        sort(nums.begin(),nums.end());
        sort(v.begin(),v.begin()+n);
        int ans=0;
        for(int i=0;i<n;i++){
           ans=(ans+1LL*v[i]*nums[i])%mod; 
        }
        return ans;
    }
};