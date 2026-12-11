class Solution {
public:
    bool reportSpam(vector<string>& message, vector<string>& bannedWords) {
        unordered_map<string,int> mp;

        for(auto x:bannedWords) {
            mp[x]=0;
        }

        for(auto x:message) {
            if(mp.count(x)) {
                mp[x]++;
            }
        }

        int temp=0;

        for(auto x:mp) {
            temp+=x.second;

            if(temp>=2) return true;
        }

        return false;
    }
};