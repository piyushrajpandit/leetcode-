class Solution {
public:
    unordered_map<string, int> mpp;
    vector<vector<string>> ans;
    string start;

    void dfs(string word, vector<string>& vec) {
        if (word == start) {
            reverse(vec.begin(), vec.end());
            ans.push_back(vec);
            reverse(vec.begin(), vec.end());
            return;
        }

        int level = mpp[word];

        for (int i = 0; i < word.size(); i++) {
            char original = word[i];

            for (char c = 'a'; c <= 'z'; c++) {
                word[i] = c;

                if (mpp.count(word) > 0 &&
                    mpp[word] == level - 1) {

                    vec.push_back(word);
                    dfs(word, vec);
                    vec.pop_back();
                }
            }

            word[i] = original;
        }
    }

    vector<vector<string>> findLadders(
        string beginWord, string endWord,
        vector<string>& wordList) {

        unordered_set<string> st(wordList.begin(), wordList.end());

        if (st.count(endWord) == 0) return {};

        mpp.clear();
        ans.clear();
        start = beginWord;

        queue<string> q;
        q.push(beginWord);

        mpp[beginWord] = 0;
        st.erase(beginWord);

        while (!q.empty()) {
            string word = q.front();
            q.pop();

            int level = mpp[word];

            if (word == endWord) break;

            for (int i = 0; i < word.size(); i++) {
                char original = word[i];

                for (char c = 'a'; c <= 'z'; c++) {
                    word[i] = c;

                    if (st.count(word) > 0) {
                        q.push(word);
                        st.erase(word);
                        mpp[word] = level + 1;
                    }
                }

                word[i] = original;
            }
        }

        if (mpp.count(endWord) > 0) {
            vector<string> vec = {endWord};
            dfs(endWord, vec);
        }

        return ans;
    }
};
