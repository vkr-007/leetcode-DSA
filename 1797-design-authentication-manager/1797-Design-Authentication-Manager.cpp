class AuthenticationManager {
public:
    int timeToLive;
    unordered_map<string,int> mp;
    AuthenticationManager(int timeToLive) {
        this->timeToLive=timeToLive;
    }
    
    void generate(string tokenId, int currentTime) {
        mp[tokenId]=currentTime+timeToLive;
    }
    
    void renew(string tokenId, int currentTime) {
        if(mp.count(tokenId)&& mp[tokenId]>currentTime){
            mp[tokenId]=currentTime+timeToLive;
        }
    }
    
    int countUnexpiredTokens(int currentTime) {
        int ans=0;
        for(auto x:mp){
            if(x.second>currentTime){
                ans++;
            }
        }
        return ans;
    }
};

/**
 * Your AuthenticationManager object will be instantiated and called as such:
 * AuthenticationManager* obj = new AuthenticationManager(timeToLive);
 * obj->generate(tokenId,currentTime);
 * obj->renew(tokenId,currentTime);
 * int param_3 = obj->countUnexpiredTokens(currentTime);
 */