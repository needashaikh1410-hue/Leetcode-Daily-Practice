class Twitter {
public:
       vector<pair<int,int>> tweets;
    unordered_set<int> user[501];

  Twitter() {

  }

  void postTweet(int userId, int tweetId) {
    tweets.push_back({tweetId,userId});
  }

  vector<int> getNewsFeed(int userId) {
    int t=tweets.size();
    vector<int> ans;
    for(int i=t-1;i>=0 && ans.size()<10;i--){
        if(tweets[i].second==userId || user[userId].count(tweets[i].second) ){
            ans.push_back(tweets[i].first);
        }
    }
    return ans;

  }

  void follow(int followerId, int followeeId) {
    user[followerId].insert(followeeId);

  } 

  void unfollow(int followerId, int followeeId) {
    user[followerId].erase(followeeId);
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