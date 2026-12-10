class Solution {
public:
    int maximumWealth(vector<vector<int>>& accounts) {
        int m=INT_MIN;
        for(auto x:accounts){
           int temp= accumulate(x.begin(),x.end(),0);
           m= max(m,temp);
        }
        return m;
    }
};