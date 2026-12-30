class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string , int> freq;
       
        for(int i =0 ; i< arr.size() ;i++){
            freq[arr[i]]++;
            
        }
        int answer = 0;
     
        for(auto temp: arr){
            if(freq[temp] == 1){
                answer++;
                if(answer == k) return temp;
            }

        }
       
        return "";
    }
};
