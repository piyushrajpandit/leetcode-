class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long first = 0;
        long long second = 0;
        for(int i =0 ; i < nums.size() ;i++){
            long long diff = abs((long long)nums[i]);
            if(diff >= first){
                second = first;
                first = diff;
            }
            else if (diff > second){
                second = diff;
            }
        }
        return first * second * 100000LL;
    }
};
