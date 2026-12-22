class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<int , int > freq;
        for(int i =0 ; i< s.size() ;i++){
            freq[s[i]]++;

        }
        int answer = 0;
        if(freq.size() <= k) return 0;
        else { 
            while(freq.size()  > k){
                int mini = INT_MAX;
                int key;
                for(auto temp: freq){
                    if(temp.second < mini){
                        mini = temp.second;
                        key = temp.first;

                    }

                }
                answer += mini;
                freq.erase(key);
            }
            
        }
        return answer ;
    }
};
