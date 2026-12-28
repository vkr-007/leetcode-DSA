class Solution {
public:
    vector<string> readBinaryWatch(int turnedOn) {
        vector<string> ans;
        for(int i=0;i<12;i++){
            for(int j=0;j<60;j++){
                int x=i;
                int c=0;
                while(x>0){
                    c+=x%2;
                    x/=2;
                }
                x=j;
                 while(x>0){
                    c+=x%2;
                    x/=2;
                }
                if(c==turnedOn){
                    string s = to_string(i) + ":";

                    if(j < 10) s += "0";

                    s += to_string(j);
                    ans.push_back(s);
                }
                
            }
        }
        return ans;
    }
};