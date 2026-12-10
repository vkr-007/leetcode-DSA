class Solution {
public:
    int minimumBoxes(vector<int>& apple, vector<int>& capacity) {
        sort(capacity.rbegin(), capacity.rend());
        int sum=0;
        for(auto x:apple){
            sum+=x;
        }
        int ans=0;
        for(auto x:capacity){
          sum-=x;
          ans++;
          if(sum<=0)
            return ans;
        }
        return capacity.size();
    }
};