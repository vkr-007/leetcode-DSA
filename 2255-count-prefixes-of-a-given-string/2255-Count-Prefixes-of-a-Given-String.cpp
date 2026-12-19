class Solution {
public:
    int countPrefixes(vector<string>& words, string s) {
        int ans=0;
        for(auto x:words){
            if(s.substr(0,x.size())==x){
                ans++;
            }
        }
        return ans;
    }
};