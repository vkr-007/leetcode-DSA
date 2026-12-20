class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long ans = 0;
        int n = nums.size();
        stack<int> st;
        for(int i = 0; i <= n; i++) {//min contribution
            while(!st.empty()&&(i==n||nums[st.top()]>=nums[i])){
                int temp=st.top();
                st.pop();
                int l=st.empty()?-1:st.top();
                int r=i;
                ans-=1LL*nums[temp]*(temp-l)*(r-temp);
            }
            st.push(i);
        }
        while(!st.empty())st.pop();
          for(int i = 0; i <= n; i++) {//max contribution
            while(!st.empty()&&(i==n||nums[st.top()]<=nums[i])){
                int temp=st.top();
                st.pop();
                int l=st.empty()?-1:st.top();
                int r=i;
                ans+=1LL*nums[temp]*(temp-l)*(r-temp);
            }
            if(i<n)st.push(i);
        }

        return ans;
    }
};