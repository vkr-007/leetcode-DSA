class Solution {
public:
    int minDeletions(string s) {
        int f[26]={0};
        for(auto x:s){
            f[x-'a']++;
        }
        set<int> st;
        int ans=0;
        for(auto x:f){
            while(x>0 && st.count(x)){
                x--;
                ans++;
            }
            if(x>0)st.insert(x);
        }
        return ans;
    }
};