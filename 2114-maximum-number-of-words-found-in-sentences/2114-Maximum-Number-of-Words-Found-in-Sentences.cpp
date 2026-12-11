class Solution {
public:
    int mostWordsFound(vector<string>& sentences) {
        int ans=INT_MIN;
        for(auto x:sentences){
            int temp=1;
            for(auto i:x){
                if(i==' ')temp++;
            }
            ans=max(temp,ans);
        }
        return ans;
    }
};