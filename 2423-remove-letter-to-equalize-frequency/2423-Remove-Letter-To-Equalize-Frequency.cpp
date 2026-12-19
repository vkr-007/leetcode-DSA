class Solution {
public:
    bool equalFrequency(string word) {
        int f[26]={0};
        for(auto x:word){
            f[x-'a']++;
        }
        for(int i=0;i<26;i++){
            if(f[i]==0)continue;
            f[i]--;
            int x=0;
            bool flag=true;
            for(int j=0;j<26;j++){
            if(f[j]==0)continue;
            if(x==0){
                x=f[j];

            }else if(f[j]!=x){
                 flag =false;
                 break;
            }

            }
            if(flag){
                return true;
            }
            f[i]++;
        }
        return false;

    }
};