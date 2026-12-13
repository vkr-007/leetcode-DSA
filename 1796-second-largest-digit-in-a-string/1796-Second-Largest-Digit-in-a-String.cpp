class Solution {
public:
    int secondHighest(string s) {
        int m1 = -1, m2 = -1;
        for (auto x : s) {
            if (isdigit(x)) {
                int dig = x - '0';
                if (dig > m1) {
                    m2 = m1;
                    m1 = dig;
                }
                if (dig > m2 && dig < m1) {
                    m2 = dig;
                }
            }
        }
        //temp
        return m2;
    }
};