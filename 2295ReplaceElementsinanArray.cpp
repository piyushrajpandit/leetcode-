class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> freq;
        for(int i =0 ; i < nums.size() ;i++){
            freq[nums[i]]= i ;
        }
        for(int i = 0 ; i< operations.size() ;i++){
            int old = operations[i][0];
            int neww = operations[i][1];

            int idx = freq[old];
            freq.erase(old);
            freq[neww] = idx;
            nums[idx] = neww;

        }
        return nums;
    }
};
