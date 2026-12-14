class Solution {
public:
    string largestWordCount(vector<string>& messages, vector<string>& senders) {
        int n=senders.size();
        vector<int> c;
        unordered_map<string,int> mp;
        for(auto x:messages){
            int temp=1;
            for(auto y:x){
                if(y==' '){
                    temp++;
                }
            }
            c.push_back(temp);
        }
        for(int i=0;i<n;i++){
           mp[senders[i]]+=c[i];
        }
        string ans;
        int maxi=0;
        for(auto x:mp){
           if(x.second>maxi||(x.second==maxi && x.first>ans )){
            ans=x.first;
            maxi=x.second;
           }
        }
        return ans;

    }
};