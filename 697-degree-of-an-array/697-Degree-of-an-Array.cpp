class Solution {
public:
    int findShortestSubArray(vector<int>& nums) {
        unordered_map<int,int> f,first,last;
        for(int i=0;i<nums.size();i++){
            int x=nums[i];
            f[x]++;
            if(!first.count(x)){
                first[x]=i;
            }
            last[x]=i;
        }
        int d=0;
        int ans=nums.size();
        for(auto x:f){
            d=max(d,x.second);
        }
        for(auto x:f){
            if(x.second==d){
                ans=min(ans,last[x.first]-first[x.first]+1);
            }
        }
        return ans;
    }
};