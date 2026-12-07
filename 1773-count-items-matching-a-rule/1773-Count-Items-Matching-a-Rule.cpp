class Solution {
public:
    int countMatches(vector<vector<string>>& items, string ruleKey, string ruleValue) {
        int ans=0;
        for(auto x:items){
            if((ruleKey == "type" &&  ruleValue ==x[0]) || (ruleKey == "color" &&  ruleValue ==x[1])||(ruleKey == "name" &&  ruleValue ==x[2]) ){
                ans++;
            }
        }
        return ans;
    }
};