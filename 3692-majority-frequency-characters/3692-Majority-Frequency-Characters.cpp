class Solution {
public:
    string majorityFrequencyGroup(string s) {
        unordered_map<char,int> f;

        for(auto x:s) {
            f[x]++;
        }

        unordered_map<int,vector<char>> mp;

        for(auto x:f) {
            mp[x.second].push_back(x.first);
        }

        int ans=0,mx=0;

        for(auto x:mp) {
            int f=x.first;
            int sz=x.second.size();

            if(sz>mx || (sz==mx && f>ans)) {
                mx=sz;
                ans=f;
            }
        }

        string a="";

        for(auto x:mp[ans]) {
            a+=x;
        }

        return a;
    }
};