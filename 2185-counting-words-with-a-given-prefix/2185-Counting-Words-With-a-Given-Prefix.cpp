class Solution {
public:
    int prefixCount(vector<string>& words, string pref) {
        int ans=0;
        for(auto x:words){
            if(x.starts_with(pref)){
                ans++;
            }
        }
    return ans;
    //temp
    }
};