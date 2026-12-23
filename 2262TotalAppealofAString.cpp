class Solution {
public:
    long long appealSum(string s) {
        long long  answer = 0 ;
        for(int i = 0 ; i < s.size() ;i++){
            for(int j = i ; j< s.size() ;j++){
                unordered_map<int,int> freq;
                for(int k =i ; k<= j ; k++){
                    freq[s[k]]++;
                }
                answer += freq.size();
            }
        }
        return answer;
    }
};


class Solution {
public:
    long long appealSum(string s) {
        long long  answer = 0 ;
        for(int i = 0 ; i < s.size() ;i++){
                unordered_map<int,int> freq;
            for(int j = i ; j< s.size() ;j++){
                
                    freq[s[j]]++;
                
                answer += freq.size();
            }
        }
        return answer;
    }
};

Dry run: s = "abbca"
Index	Character	Last index	New contribution	curr	answer
0	     a	      -1	           1	             1	   1
1	     b	      -1	           2	             3	   4
2	     b	       1	           1	             4	   8
3	     c	      -1	           4	             8	   16
4	     a	       0	           4	             12	   28


class Solution {
public:
    long long appealSum(string s) {
        long long  answer = 0 ;
        vector<int> last(26,-1);
     
        long long curr = 0;
        for(int i =0 ; i< s.size() ; i++){
            curr += i - last[s[i] - 'a'];
            last[s[i] - 'a'] = i;
            answer += curr;
        }
        return answer;
    }
};
