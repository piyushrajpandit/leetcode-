class Solution {
public:
    
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long total = 0;
        long long left = 0;
        for(int x : nums){
            total += x;
        }
        long long ans = LLONG_MAX;
        int index = 0 ;
        for(int i =0 ; i  < n; i++){
            left += nums[i];
            long long avgf = left /(i+1);
            long long avgb = 0;
            if( i != n-1){
                avgb = (total - left) / (n-i -1);
            }
            long long diff = abs(avgf- avgb);
            if(diff < ans){
                ans = diff;
                index =i ;
            }
        }
        return index;
    }
};
