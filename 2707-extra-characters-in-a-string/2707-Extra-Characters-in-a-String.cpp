class Solution {
public:
    int minExtraChar(string s, vector<string>& dictionary) {
        int n=s.size();
        unordered_set<string> st(dictionary.begin(),dictionary.end());
        int t[51];
        memset(t,0,sizeof(t));
        for(int i=n-1;i>=0;i--){
            t[i]=1+t[i+1];
            string temp="";
            for(int j=i;j<n;j++){
                temp+=s[j];
                if(st.count(temp)){
                    t[i]=min(t[j+1],t[i]);
                }
            }
        }
        return t[0];
    }
};