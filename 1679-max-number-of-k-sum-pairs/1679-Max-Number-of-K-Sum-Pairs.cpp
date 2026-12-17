class Solution {
public:
    int maxOperations(vector<int>& nums, int k) {   ios ::sync_with_stdio(false);
        cin.tie(NULL);
        int ans=0;
        unordered_map<int,int>mp;
        for(auto x:nums){
            int need=k-x;
            if(mp[need]){
                ans++;
                mp[need]--;

            }else{
            mp[x]++;}
        }
        return ans;
    }
};