
class Twitter {
public:
    int timmer = 0;

    // tweetstamp and tweetid
    unordered_map<int, vector<pair<int,int>>> tweets;

    // user -> people they follow
    unordered_map<int, unordered_set<int>> followmap;

    Twitter() {
        
    }
    
    void postTweet(int userId, int tweetId) {
        tweets[userId].push_back({timmer++, tweetId});
    }
    
    vector<int> getNewsFeed(int userId) {
        priority_queue<pair<int,int>> pq;

        followmap[userId].insert(userId);

        for(auto x : followmap[userId]) {
            for(auto y : tweets[x]) {
                pq.push(y);
            }
        }

        vector<int> ans;

        while(!pq.empty() && ans.size() < 10) {
            ans.push_back(pq.top().second);
            pq.pop();
        }

        return ans;
    }
    
    void follow(int followerId, int followeeId) {
        if(followerId != followeeId) {
            followmap[followerId].insert(followeeId);
        }
    }
    
    void unfollow(int followerId, int followeeId) {
        if(followerId != followeeId) {
            followmap[followerId].erase(followeeId);
        }
    }
};


/**
 * Your Twitter object will be instantiated and called as such:
 * Twitter* obj = new Twitter();
 * obj->postTweet(userId,tweetId);
 * vector<int> param_2 = obj->getNewsFeed(userId);
 * obj->follow(followerId,followeeId);
 * obj->unfollow(followerId,followeeId);
 */