class Solution {
public:
    int secondHighest(string s) {
        priority_queue<int> dq;
        for(int i =0 ; i< s.size() ; i++){
            if(isdigit(s[i])) dq.push(s[i]- '0');
        }
        if(dq.empty() || dq.size() == 1) return -1;

        int largest = dq.top();
        while(!dq.empty() && dq.top() == largest) {
            dq.pop();
           
         }
       
       if(dq.empty()) return -1;
        return dq.top();
    }
};
