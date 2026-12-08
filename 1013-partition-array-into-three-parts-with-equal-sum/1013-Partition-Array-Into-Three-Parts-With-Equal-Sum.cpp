class Solution {
public:
    bool canThreePartsEqualSum(vector<int>& arr) {
        long long temp=0;
        for(auto x:arr){
            temp+=(long long )x;
        }
        if(temp%3!=0){
            return false;
        }
        int target=temp/3;
        int curr=0, cnt=0;
        for(int i=0;i<arr.size()-1;i++){
            curr+=arr[i];
            if(curr==target){
                cnt++;
                curr=0;
            }
            if(cnt==2){
                return true;
            }
        }
        return false;


    }
};