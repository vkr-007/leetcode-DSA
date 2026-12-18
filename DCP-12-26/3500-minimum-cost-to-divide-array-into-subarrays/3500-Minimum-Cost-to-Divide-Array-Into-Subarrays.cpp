class Solution {
public:
    typedef long long ll;
    ll memo[1001];
    int n;
    ll solve(int l, ll k, vector<ll>& prefix_num,vector<ll>& prefix_cost) {
        if (l == n)
            return 0;
        if (memo[l] != -1) {
            return memo[l];
        }
        ll best = LLONG_MAX;
        ll costbefore_start = (l > 0) ? prefix_cost[l - 1] : 0;
        ll remaining_costsum = prefix_cost[n - 1] - costbefore_start;

        for (int r = l; r < n; r++) {
            ll subarra_costsum =  prefix_cost[r] - costbefore_start;
            ll curr_cost = (prefix_num[r]*subarra_costsum) + (k*remaining_costsum);
            best = min(best, curr_cost + solve(r + 1, k, prefix_num, prefix_cost));
        }
        return memo[l] = best;
    }
    ll minimumCost(vector<int>& nums, vector<int>& cost, int k) {
         n = nums.size();
        vector<ll> prefix_num(n), prefix_cost(n);
        prefix_num[0] = nums[0];
        prefix_cost[0] = cost[0];
        for (int i = 1; i < n; i++) {
            prefix_num[i] = prefix_num[i - 1] + nums[i];
            prefix_cost[i] = prefix_cost[i - 1] + cost[i];
        }
        memset(memo, -1, sizeof(memo));
        return solve(0, k, prefix_num, prefix_cost);
    }
};