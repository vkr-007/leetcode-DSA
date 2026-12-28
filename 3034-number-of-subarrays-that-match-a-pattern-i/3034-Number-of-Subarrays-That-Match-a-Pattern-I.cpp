class Solution {
public:
    int countMatchingSubarrays(vector<int>& nums, vector<int>& pattern) {
        int n=nums.size();
        int m=pattern.size();
        int ans=0;
        for(int i=0;i<=n-m-1;i++){
            bool flag=true;
            for(int j=0;j<m;j++){
                if(pattern[j] == 1 && nums[i+j+1] <= nums[i+j])
                    flag = false;

                else if(pattern[j] == 0 && nums[i+j+1] != nums[i+j])
                    flag = false;

                else if(pattern[j] == -1 && nums[i+j+1] >= nums[i+j])
                    flag = false;
            }
            if(flag){
                ans++;
            }
        }
        return ans;
    }
};