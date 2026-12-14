class Solution {
public:
    bool isFascinating(int n) {
        int a=n*2;
        int b=n*3;
        string s= to_string(n)+to_string(a)+to_string(b);
        vector<int> f(9,0);
        for(auto x:s){
            if(x=='0')return false;
            f[x-'1']++;
        }
        for(auto x:f){
            if(x!=1){
                return false;
            }
        }
        return true;
    }
};//temp