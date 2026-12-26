class Solution {
public:
    vector<string> getFolderNames(vector<string>& names) {
        unordered_map<string,int> mp;
        for(int i=0;i<names.size();i++){
            string n=names[i];
            if(mp.count(n)){
                int k=mp[n];
                string temp= n+"(" +to_string(k)+")";
                while(mp.count(temp)){
                    k++;
                    temp= n+"(" +to_string(k)+")";

                }
                names[i]=temp;
                mp[n]=k+1;
            }
            mp[names[i]]=1;
        }
        return names;

    }
};