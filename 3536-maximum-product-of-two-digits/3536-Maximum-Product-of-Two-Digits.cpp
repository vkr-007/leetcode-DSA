
class Solution {
public:
    int maxProduct(int n) {
        string s = to_string(n);
        int a=0,b=0;

        for(auto x:s){
            int temp=x-'0';

            if(temp>=a){
                b=a;
                a=temp;
            }
            else if(temp>b){
                b=temp;
            }
        }

        return a*b;
    }
};
