class Solution {
public:
    vector<bool> camelMatch(vector<string>& queries, string pattern) {
        vector<bool> ans;
        for(auto x:queries){
            bool flag=true;
            int n=x.size();
            int j=0;
            for(int i=0;i<n;i++){
                if(j<pattern.size()&&x[i]==pattern[j]){
                    j++;
                }else if(isupper(x[i])){
                    flag= false;
                    break;
                }

            }
            if(j!=pattern.size()){
                flag= false;
            }
            ans.push_back(flag);
        }
        return ans;
    }
};