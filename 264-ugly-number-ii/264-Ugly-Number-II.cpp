class Solution {
public:
    int nthUglyNumber(int n) {
        vector<int> v(n);
        v[0] = 1;
        int i2 = 0, i3 = 0, i5 = 0;
        for (int i= 1; i < n; i++) {
            int a = v[i2] * 2;
            int b = v[i3] * 3;
            int c = v[i5] * 5;
            int temp = min(a, min(b, c));
            v[i] = temp;
            if (temp == a)
                i2++;
            if (temp == b)
                i3++;
            if (temp == c)
                i5++;
        }
        return v[n - 1];
    }
};