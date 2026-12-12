class Solution {
public:
    int countConsistentStrings(string allowed, vector<string>& words) {
        int ans = 0;
        int f[26] = {0};

        for(auto x : allowed) {
            f[x-'a']++;
        }

        for(auto x : words) {
            bool flag = true;

            for(auto c : x) {
                if(f[c-'a'] == 0) {
                    flag = false;
                    break;
                }
            }

            if(flag) ans++;
        }

        return ans;
    }
};