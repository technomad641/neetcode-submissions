class Twitter {
public:
    unordered_map< int , unordered_set< int > > followList;
    unordered_map< int, vector< pair< int, int> > >tweetList;
    int timer = 0;
    Twitter() {
        
    }
    
    void postTweet(int userId, int tweetId) {
        tweetList[userId].push_back({timer, tweetId});
        ++timer;
    }
    
    vector<int> getNewsFeed(int userId) {
        vector< pair< int, int> > options;
        for(auto &p: tweetList[userId]) options.push_back(p);

        if(options.size()<10) {
                for(auto &p: followList[userId]) {
                for(auto &c: tweetList[p])  options.push_back(c);
                }
        }
        
        sort(rbegin(options), rend(options));
        vector<int> ans;
        int LEN = min(10, (int)options.size());
        for(int i=0;i<LEN;i++){
            ans.push_back(options[i].second);
        }
        return ans;

    }
    
    void follow(int followerId, int followeeId) {
        followList[followerId].insert(followeeId);
    }
    
    void unfollow(int followerId, int followeeId) {
        followList[followerId].erase(followeeId);
    }
};
