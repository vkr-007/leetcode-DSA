class Solution {
public:
    bool isPalindromic(string s) {
        string t = "";
        for (auto x : s) {
            int a = x;
            for (int i = 7; i >= 0; i--) {
                t += ((a >> i) & 1) + '0';
            }
        }
        int i = 0, j = t.size() - 1;

        while (i < j) {
            if (t[i] != t[j])
                return false;

            i++;
            j--;
        }

        return true;
    }
};