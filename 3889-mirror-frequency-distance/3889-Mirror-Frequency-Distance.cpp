class Solution {
public:
    int mirrorFrequency(string s) {
       int freq[36]={0};
       for(auto c:s){
        //temp
        if(isalpha(c)){
            freq[c-'a']++;
        }else{
            freq[26+(c-'0')]++;
        }
       }
       int ans=0;
       for(int i=0;i<13;i++){
           ans+=abs(freq[i]-freq[25-i]);
       }
       for(int i=0;i<5;i++){
        ans+=abs(freq[26+i]-freq[35-i]);
       }
       return ans;

    }
};