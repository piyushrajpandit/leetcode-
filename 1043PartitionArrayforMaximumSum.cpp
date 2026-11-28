

class Solution {
public:
    int maxSumAfterPartitioning(vector<int>& arr, int k) {
        int n = arr.size();
        vector<int> dp(n+1, 0);

        
        for(int i = 1 ; i <= n ; i++){

            int maxi = INT_MIN;
            for(int j =1 ;j <= k && j<=i; j++){
                maxi  = max(maxi ,arr[i-j]);
                int sum = dp[i-j] + maxi*j;
            
            dp[i] = max(dp[i] , sum);
            }
        }
        return dp[n];
    }
};
