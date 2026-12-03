class Solution {
public:
    string frequencySort(string s) {
        vector<int> freq(128 , 0);
        string ans;
        for(int i =0 ; i< s.length() ; i++ ){
            freq[s[i]]++;
        }
        priority_queue<pair<int ,char>> dq;
        for(int i = 0 ; i< 128; i++){
            if(freq[i] != 0 ){
                dq.push({freq[i] , (char)i});
            }

        }
        while(!dq.empty()){
            auto temp = dq.top();
            dq.pop();
            for(int i = 0 ; i < temp.first ; i++){

                ans += temp.second;
            }
        }
        return ans;
    }
};
