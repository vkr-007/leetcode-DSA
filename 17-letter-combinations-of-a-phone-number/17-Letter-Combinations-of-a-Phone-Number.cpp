class Solution {
public:
 vector<string> ans;

    string mp[10] = {
        "", "", "abc", "def", "ghi",
        "jkl", "mno", "pqrs", "tuv", "wxyz"
    };
    void solve(string digits,int idx,string s){
        if(idx==digits.size()){
            ans.push_back(s);
            return ;
        }
        int d=digits[idx]-'0';
        for(int i=0;i<mp[d].size();i++){
            s.push_back(mp[d][i]);
            solve(digits,idx+1,s);
            s.pop_back();
        }
    }
    vector<string> letterCombinations(string digits) {
        if(digits.empty())return ans;
        solve(digits,0,"");
        return ans;
    }
};