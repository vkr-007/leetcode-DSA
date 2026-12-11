
class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size(), m = t.size();

        vector<int> p(n+1, m+1), suf(n+1, -1);

        int j = 0;
        p[0] = 0;

        for(int i = 0; i < n; i++) {
            while(j < m && t[j] != s[i]) {
                j++;
            }

            if(j == m) break;

            p[i+1] = j+1;
            j++;
        }

        j = m-1;
        suf[n] = m;

        for(int i = n-1; i >= 0; i--) {
            while(j >= 0 && t[j] != s[i]) {
                j--;
            }

            if(j < 0) break;

            suf[i] = j;
            j--;
        }

        for(int i = 0; i < n; i++) {
            if(p[i] < suf[i+1]) {
                return true;
            }
        }

        return false;
    }
};
