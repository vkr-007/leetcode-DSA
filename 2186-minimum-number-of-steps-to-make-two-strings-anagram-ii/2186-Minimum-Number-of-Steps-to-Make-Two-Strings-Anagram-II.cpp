class Solution {
public:
    int minSteps(string s, string t) {
        int f[26]={0};
        int ans=0;
        for(auto x:s){
            f[x-'a']++;
        }
        for(auto x:t){
            f[x-'a']--;
        }
        for(auto x:f){
            ans+=abs(x);
        }
        return ans;
    }
};