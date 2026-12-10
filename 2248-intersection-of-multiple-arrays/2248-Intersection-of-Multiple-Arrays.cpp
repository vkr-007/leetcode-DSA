class Solution {
public:
    vector<int> intersection(vector<vector<int>>& nums) {
        int mp[1001] = {0};
        vector<int> ans;

        for(const auto x : nums) {
            for(auto i : x) {
                mp[i]++;
            }
        }

        int n = nums.size();

        for(int x = 1; x <= 1000; x++) {
            if(mp[x] == n) {
                ans.push_back(x);
            }
        }

        return ans;
    }
};