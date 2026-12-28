class Solution {
public:
    vector<long long> mergeAdjacent(vector<int>& nums) {
        vector<long long> st;
        for(auto x:nums){
            st.push_back(x);
            while(st.size()>1 && st.back()==st[st.size()-2]){
                long long a= st.back();
                st.pop_back();
                st.pop_back();
                st.push_back(2*a);
            }
        }
        return st;
    }
};