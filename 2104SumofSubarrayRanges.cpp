class Solution {
public:
     vector<int> findnse(vector<int> & arr){
        int n = arr.size();
        vector<int> nse(n);
        stack<int> st;

        for(int i = arr.size() -1 ; i >= 0 ; i--){
            while(!st.empty() && arr[st.top()] >= arr[i] ){
                st.pop();
            }
            nse[i] = st.empty() ? n: st.top();
            st.push(i);
        }
        return nse;
    }
    vector<int> findpsse(vector<int> & arr){
        int n = arr.size();
        vector<int> psse(n);
        stack<int> st;
        for(int i = 0 ; i < n ; i++){
            while(!st.empty() && arr[st.top()] > arr[i] ){
                st.pop();
            }
            psse[i] = st.empty() ? -1: st.top();
            st.push(i);
        }
        return psse;
    }
     vector<int> findnge(vector<int> & arr){
        int n = arr.size();
        vector<int> nse(n);
        stack<int> st;

        for(int i = arr.size() -1 ; i >= 0 ; i--){
            while(!st.empty() && arr[st.top()] <= arr[i] ){
                st.pop();
            }
            nse[i] = st.empty() ? n: st.top();
            st.push(i);
        }
        return nse;
    }
    vector<int> findpge(vector<int> & arr){
        int n = arr.size();
        vector<int> psse(n);
        stack<int> st;
        for(int i = 0 ; i < n ; i++){
            while(!st.empty() && arr[st.top()] < arr[i] ){
                st.pop();
            }
            psse[i] = st.empty() ? -1: st.top();
            st.push(i);
        }
        return psse;
    }



    long long subArrayRanges(vector<int>& nums) {
        vector<int> nse = findnse(nums);
        vector<int> psse = findpsse(nums);
        vector<int> nge = findnge(nums);
        vector<int> pge = findpge(nums);


        int n = nums.size();

        long long total = 0;
     
        for(int i =0 ; i< n; i++){
            long long leftMin = i - psse[i];
            long long rightMin = nse[i] - i;

            long long leftMax = i - pge[i];
            long long rightMax = nge[i] - i;

            long long minContribution =
                leftMin * rightMin * nums[i];

            long long maxContribution =
                leftMax * rightMax * nums[i];

            total += maxContribution - minContribution;

        }
        return total;
    }
};
