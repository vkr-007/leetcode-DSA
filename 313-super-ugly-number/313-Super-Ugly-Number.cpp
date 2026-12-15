class Solution {
public:
    int nthSuperUglyNumber(int n, vector<int>& primes) {
        vector<int> dp(n, 1);
        int k = primes.size();
        vector<int> idx(k, 0);
        for (int i = 1; i < n; i++) {
            long long temp = LLONG_MAX;
            for (int j = 0; j < k; j++) {
                temp = min(temp, 1LL * dp[idx[j]] * primes[j]);
            }
            dp[i] = temp;
            for (int j = 0; j < k; j++) {
                if (1LL * dp[idx[j]] * primes[j] == temp) {
                    idx[j]++;
                }
            }
        }//temp
        return dp[n - 1];
    }
};