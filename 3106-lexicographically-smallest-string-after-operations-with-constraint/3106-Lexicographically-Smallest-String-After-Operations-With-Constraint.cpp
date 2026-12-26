class Solution {
public:
    string getSmallestString(string s, int k) {
        for(int i=0;i<s.size();i++){
            int dis=min(s[i]-'a',26-(s[i]-'a'));
            if( dis<=k){
                s[i]='a';
                k-=dis;
            }else{
                s[i]-=k;
                k=0;
                break;
            }
        }
        return s;

    }
};