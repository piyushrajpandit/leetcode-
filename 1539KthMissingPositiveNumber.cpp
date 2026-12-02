class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {
        int i =1; 
        int j = 0 ;
        vector<int> ans;
        while(j < arr.size() ){
            if(ans.size() == k){
                return ans[ans.size()-1];
            }
            if(arr[j] > i){
                ans.push_back(i);
                i++;
            }
            else if( arr[j] == i){
                j++;
                i++;
            }
        }
        while(ans.size() < k){
            ans.push_back(i);
            i++;
        }
        return ans[k-1];
    }
};
