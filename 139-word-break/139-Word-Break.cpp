class Solution {
public:
    bool wordBreak(string s, vector<string>& wordDict) {
        int n=s.size();
        bool t[301]={false};
        t[n]=true;
        unordered_set<string>st(wordDict.begin(),wordDict.end());
        for(int i=n-1;i>=0;i--){
            string temp="";
            for(int j=i;j<n;j++){
                temp+=s[j];
                if(st.count(temp)){
                    if(t[j+1]){
                       t[i]=true;
                       break;
                    }
                }
            }
        }
        return t[0];
    }
};