
class Solution {
public:
    int compareBitonicSums(vector<int>& nums) {
        int p = max_element(nums.begin(), nums.end()) - nums.begin();

        long long  a=0,b=0;

        for(int i=0;i<nums.size();i++){
            if(i<=p) a+=nums[i];
            if(i>=p) b+=nums[i];
        }

        if(a>b) return 0;
        if(b>a) return 1;
        return -1;
    }
};
