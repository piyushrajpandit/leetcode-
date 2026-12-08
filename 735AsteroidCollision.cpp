class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
       
        vector<int> ans;
       for(int curr : asteroids){
        bool alive = true;
        while(!ans.empty() && curr < 0 && ans.back() > 0){
            if(ans.back() < abs(curr)){
                ans.pop_back();
            }
            else if (ans.back() == abs(curr)){
                ans.pop_back();
                alive = false;
                break;
            }
            else{
                alive = false;
                break;
            }
        }
        if(alive) ans.push_back(curr);
       }
        return ans;
    }
};
