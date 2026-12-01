//first code come to mind it passses half of the test cases 
class Solution {
public:
    int minInsertions(string s) {
        int n = s.length();
        int ans = 0 ;
        int i =0 ; 
        int j = n -1;
        while(i < j){
            if(s[i] == s[j]){
                i++;
                j--;
            }
            else{
                ans++;
                i++;
                
            }
        }
        return ans;
    }
};
The main issue: When characters don't match, you cannot always assume that inserting a character on the right side is the optimal choice.

You need to decide whether to:
1. Skip the left character.
2. Skip the right character.


now here we come with recurrsion approach tle 
class Solution {
public:
    int solve(string s, int i, int j ){
        if( i >= j)
            return 0;
        if(s[i] == s[j])
            return solve(s,i + 1, j - 1);

        return 1 + min(solve(s,i + 1, j), solve(s,i, j - 1));
    }
    int minInsertions(string s) {
       return solve(s, 0, s.length()-1);
    }
};


correct dp code 
class Solution {
public:
    int solve(string s, int i, int j ,vector<vector<int>>&dp){
        if( i >= j)
            return 0;
        if(dp[i][j]  != -1) return dp[i][j];
        if(s[i] == s[j])
            return dp[i][j] =  solve(s,i + 1, j - 1,dp);

        return dp[i][j] = 1 + min(solve(s,i + 1, j,dp), solve(s,i, j - 1,dp));
    }
    int minInsertions(string s) {
        vector<vector<int>>dp(s.length() ,vector<int> (s.length() , -1));
       return solve(s, 0, s.length()-1,dp);
    }
};






