class Solution {
public:
    int earliestFinishTime(vector<int>& landStartTime, vector<int>& landDuration, vector<int>& waterStartTime, vector<int>& waterDuration) {
        int land=INT_MAX;
        int water=INT_MAX;
        for(int i=0;i<landStartTime.size();i++){
            land=min(land,landStartTime[i]+landDuration[i]);
        }
        for(int i=0;i<waterDuration.size();i++){
            water=min(water,waterDuration[i]+waterStartTime[i]);
        }
        int ans=INT_MAX;
        //land water
        for(int i=0;i<waterStartTime.size();i++){
            int x=max(land,waterStartTime[i])+waterDuration[i];
            ans=min(x,ans);
        }
        for(int i=0;i<landStartTime.size();i++){
            int x=max(water,landStartTime[i])+landDuration[i];
            ans=min(x,ans);
        }
        return ans;
    }
};