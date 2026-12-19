class Solution {
public:
    typedef long long ll;
    long long minOperations(vector<int>& nums1, vector<int>& nums2) {
        int n=nums1.size();
        ll ans=0;
        ll e=LLONG_MAX;
        int x=nums2[n];
        for(int i=0;i<n;i++){
            int a=nums1[i];
            int b=nums2[i];
            ans+=abs(a-b);
            int l=min(a,b);
            int r=max(a,b);
            int cost=0;
            if(x<l)cost=l-x;
            else if(x>r) cost=x-r;
            e=min(e,(ll)cost);
        }
        return ans+1+e;
    }
};