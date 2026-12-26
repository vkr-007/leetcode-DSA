class Solution {
public:
    typedef long long ll;
    string convert(ll num, int base) {
        string digits = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ";
        string ans = "";
        while(num>0){
            int r= num%base;
            ans+= digits[r];
            num/=base;

        }
        reverse(ans.begin(), ans.end());

        return ans;

    }
    string concatHex36(int n) {
        ll a = 1LL * n * n;
        ll b = 1LL * n * n * n;
        string h16 = convert(a, 16);
        string h36 = convert(b, 36);
        return h16 + h36;
    }
};