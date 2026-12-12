class Solution {
public:
    bool isValidSerialization(string preorder) {
        int s=1;
        stringstream ss(preorder);
        string x;
        while(getline(ss,x,',')){
            if(s==0)return false;
            if(x=="#"){
                s--;

            }else{
                s++;
            }
        }
        return s==0;
    }
};