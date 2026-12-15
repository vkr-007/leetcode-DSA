
class Solution {
public:
    int minSteps(string s, string t) {
        vector<int> a(26,0);

        for(auto x:s){
            a[x-'a']++;
        }

        for(auto x:t){
            a[x-'a']--;
        }

        int ans=0;

        for(auto x:a){
            if(x>0){
                ans+=x;
            }
        }

        return ans;
    }
};
