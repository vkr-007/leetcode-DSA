class Solution {
public:
    vector<string> removeSubfolders(vector<string>& folder) {
       sort(folder.begin(),folder.end());
     vector<string> ans;
     for(auto x:folder){
         if(ans.empty()||x.find(ans.back()+'/')!=0){
            ans.push_back(x);
         }
     } 
     return ans;
    }
};