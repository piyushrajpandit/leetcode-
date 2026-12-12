/*
LeetCode 355 - Design Twitter

Approach: Hash Map + Timestamp + Max Heap

Data Structures:
- follows: Stores follower and followee relationships.
- posts: Stores each user's tweets as {timestamp, tweetId}.
- timer: Maintains the chronological order of tweets.
- priority_queue: Retrieves tweets with the latest timestamp.

Algorithm:
1. postTweet(): Store the tweet with timer++ and tweetId.
2. follow(): Set the following relationship to 1.
3. unfollow(): Remove the relationship using erase().
4. getNewsFeed():
   - Create a max heap.
   - Insert the current user's latest 10 tweets.
   - Traverse all followed users.
   - Skip self-following to avoid duplicate tweets.
   - Insert each followed user's latest 10 tweets.
   - Extract at most 10 tweets from the max heap.
   - Return their tweet IDs.

Key Points:
- Larger timestamp means a more recent tweet.
- Only the latest 10 tweets per user are required.
- Max heap prioritizes timestamps, not tweet IDs.
- Storing tweets separately avoids scanning unrelated tweets.

Time Complexity:
- postTweet(): O(1) amortized
- follow(): O(1) average
- unfollow(): O(1) average
- getNewsFeed(): O(F * log(F + 1))

Space Complexity: O(N + R + U)
- N = Total tweets
- R = Total following relationships
- U = Total stored users
- F = Number of followed users + current user
*/

class Twitter {
private:
    unordered_map<int, unordered_map<int, int>> follows;
    unordered_map<int, vector<pair<int, int>>> posts;
    int timer = 0;

public:
    Twitter() {

    }

    void postTweet(int userId, int tweetId) {
        posts[userId].push_back({timer++, tweetId});
    }

    vector<int> getNewsFeed(int userId) {
        vector<int> feed;
        priority_queue<pair<int, int>> pq;

        // Include own tweets
        for(int i = (int)posts[userId].size() - 1;
            i >= 0 && i >= (int)posts[userId].size() - 10; i--) {

            pq.push(posts[userId][i]);
        }

        // Include followed users' tweets
        for(auto it : follows[userId]) {
            int followeeId = it.first;

            if(it.second == 0 || followeeId == userId)
                continue;

            for(int i = (int)posts[followeeId].size() - 1;
                i >= 0 && i >= (int)posts[followeeId].size() - 10; i--) {

                pq.push(posts[followeeId][i]);
            }
        }

        while(!pq.empty() && feed.size() < 10) {
            feed.push_back(pq.top().second);
            pq.pop();
        }

        return feed;
    }

    void follow(int followerId, int followeeId) {
        follows[followerId][followeeId] = 1;
    }

    void unfollow(int followerId, int followeeId) {
        follows[followerId].erase(followeeId);
    }
};
