class Solution {
public:
    int countPairs(vector<int>& deliciousness) {
        long long ans=0;
        int mod=1e9+7;
        unordered_map<int,int> mp;
        for(auto x:deliciousness){
            for(int i=0;i<22;i++){
                int power=1<<i;
                int need=power-x;
                if(mp.count(need)){
                    ans=(ans+mp[need])%mod;
                }
            }
            mp[x]++;
        }
    return ans;}
};