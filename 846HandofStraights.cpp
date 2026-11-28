



map store thing in sorted array
first element is the point to least element in the the map 
and we conatinue increse if and if it is pesent we subtract it one frequency and move to next one 
and if frequency becomes zero we delete it 
 



class Solution {
public:
   
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        int n = hand.size();
      
        if(n % groupSize != 0){
            return false;
        }
        map<int, int> mp;
        for(int x : hand ){
            mp[x]++;
        }
        while(!mp.empty()){
            int first = mp.begin() -> first;
            for(int i = 0; i < groupSize; i++){
                int curr = first + i;
                if(mp[curr] == 0){
                    return false;

                }
                mp[curr]--;
                if(mp[curr] == 0){
                    mp.erase(curr);
                }
            }
        }
        return true;
       

    }
};








