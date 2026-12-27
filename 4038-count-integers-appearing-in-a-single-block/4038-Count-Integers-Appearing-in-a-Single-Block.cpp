class Solution {
public:
    int countSpecialIntegers(vector<int>& nums) {
        int ans=0;
        int cnt[101]={0};
        int n=nums.size();
        for(int i=0;i<n;i++){
            if(i==0||nums[i-1]!=nums[i]){
               cnt[nums[i]]++;
            }

        }
        for(auto x:cnt){
               if(x==1){
                ans++;
               }
        }
        return ans;

    }
};