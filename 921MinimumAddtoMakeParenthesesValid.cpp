class Solution {
public:
    int minAddToMakeValid(string s) {
        int front = 0;
        int ans = 0;
        for(int i =0 ; i < s.size(); i++){
            if(s[i] == '(') front++;
            else if(s[i] == ')' && front >0) front--;
            else ans ++;
        }
        ans += front;
        return ans;
        
    }
};
