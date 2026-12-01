class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int ans =0 ; 
        int cons = 0;
        for(int i =0 ; i< nums.size() ;i++){
            if( nums[i] == 0){
                ans = max( ans, cons);
                cons = 0;
            }
            else {
                cons++;
            }
        }
        ans = max( ans, cons);
        return ans;
    }
};
