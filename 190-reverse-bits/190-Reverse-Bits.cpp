class Solution {
public:
    int reverseBits(int n) {
        unsigned int ans=0,x=n;
        for(int i=0;i<32;i++){
            ans=ans*2+(x%2);
            x/=2;
        }
        return ans;
    }
};