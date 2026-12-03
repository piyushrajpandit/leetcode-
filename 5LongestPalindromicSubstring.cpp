this time complexity o (N^3)
class Solution {
public:
    bool ispalindrom ( string s, int i , int j ){
        while ( i <= j){
            if(s[i] == s[j] ){
                i++;
                j--;
            }
            else{
                return false;
             

            }
        }
        return true;
    }
    string longestPalindrome(string s) {
        int n = s.length();
        int maxi = 0;
        string ans = "";
       for(int i =0 ; i< n ; i++){
        for(int j = i ; j< n ; j++){
            if(ispalindrom(s,i, j)){
                if(j-i +1 > maxi){
                    maxi = j -i  + 1; 
                    ans = s.substr(i , maxi);
                }
            }
        }
       }
     return ans;
    }
};

for this dp bottom up approach 
class Solution {
public:
    
    string longestPalindrome(string s) {
        int n = s.length();
        if(n <=1 ) return s;
        int maxlen = 1; 
        int startingIndex = 0;
        int end = 0;
        vector<vector<bool>> dp(n , vector<bool>(n,false));
        
       for(int i =n-1 ; i >=0  ; i--){
        dp[i][i] =1;
        for(int j = i+1 ; j< n ; j++){
           if(s[j] == s[i] && (j - i <= 2 || dp[i+1][j-1])){
            dp[i][j] = true;
            if(j - i +1 > maxlen){
                maxlen = j - i + 1;
                startingIndex = i;
              
            }
           }
        }
       }
     return s.substr(startingIndex ,maxlen);
    }
};

j - i <= 2 || dp[i+1][j-1]))  this handles first part for lenght 2 string or second part handle 
lenght greater than 3 string 



class Solution {
public:
    
    string longestPalindrome(string s) {
        int n = s.length();
        if( n<= 1) return s;
        auto expand_from_center = [&](int left , int right){
            while( left >= 0 && right < n  && s[left] == s[right]){
                left--;
                right++;
            }
            return s.substr(left+1, right - left -1);
        };
        string max_str = s.substr(0,1);
        for(int i =0 ; i< n -1 ; i++){
            string odd = expand_from_center(i , i);
            string even = expand_from_center(i , i+1);
            if(odd.length() > max_str.length())
                max_str = odd;
            if(even.length() > max_str.length())
                max_str = even;
        }
        return max_str;
    }
};
