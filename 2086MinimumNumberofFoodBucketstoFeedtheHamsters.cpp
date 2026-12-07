class Solution {
public:
    int minimumBuckets(string hamsters) {
        int donut = 0;
        int n = hamsters.size();
        
        unordered_set<int> vis;

        for(int i =0; i< n ; i++){
            if(hamsters[i] == 'H'){
                if(vis.count(i)) continue;
                if(i> 0 && vis.count(i-1)){
                    continue;
                }
                if(i +1 < n && hamsters[i+1] == '.'){
                    vis.insert(i+1);
                    donut++;
                }
                else if(i > 0 && hamsters[i-1] == '.'){
                    vis.insert(i - 1);
                    donut++;
                }
                else{
                    return -1;
                }

            }
        }
        return donut;
        
    }
};
