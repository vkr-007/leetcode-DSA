class Solution {
public:
    vector<string> removeComments(vector<string>& source) {
        vector<string> ans;
        bool big_comment = false;
        string curr;
        for (auto x : source) {
            int n = x.size();
            for (int i = 0; i < i < n; i++) {

                if (big_comment) {
                    if (i + 1 < n && x[i] == '*' && x[i + 1] == '/') {
                        big_comment = false;
                        i++;
                    }
                } else {
                    if (i + 1 < n && x[i] == '/' && x[i + 1] == '*') {
                        big_comment = true;
                        i++;
                    } else if (+1 < n && x[i] == '/' && x[i + 1] == '/') {
                        break;
                    } else {
                        cur += line[i];
                    }
                }
            }
            if(!big_comment && !cur.empty(){
                ans.push_back(curr);
            }
        }
        return ans;
    }
};