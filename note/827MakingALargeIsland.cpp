class DisjointSet{
    public: 
    vector<int> rank , parent,size;
        DisjointSet(int n){
            rank.resize(n+1, 0);
            parent.resize(n+1);
            size.resize(n+1,1);
            for(int i =0 ; i <= n ; i++){
                parent[i] = i;
            }
        }
        int findUpar(int node){
            if(node == parent[node]) return node;
            return parent[node] = findUpar(parent[node]);
        }
        void unionByrank(int u, int v){
            int ulp_u = findUpar(u);
            int ulp_v = findUpar(v);
            if(ulp_u == ulp_v) return ;
            if(rank[ulp_u] < rank[ulp_v]){
                parent[ulp_u] = ulp_v;

            }
            else if(rank[ulp_v] < rank[ulp_u]){
                parent[ulp_v] = ulp_u;
                
            }
            else{
                parent[ulp_v] = ulp_u;
                rank[ulp_u]++;
            }
            
        }
        void unionBySize(int u, int v){
            int ulp_u = findUpar(u);
            int ulp_v = findUpar(v);
            if(ulp_u == ulp_v) return ;
            if(size[ulp_u ]  < size[ ulp_v]){
                parent[ulp_u] = ulp_v;
            size[ulp_v] += size[ulp_u];
            }
            else{
                parent[ulp_v] = ulp_u;
                size[ulp_u] += size[ulp_v];
            }
        }


};
class Solution {
    private:
     bool isValid(int newr, int newc, int n ){
        return newr >= 0 && newr< n && newc >= 0 && newc <n;
     }
public:
    
    
    int largestIsland(vector<vector<int>>& grid) {
        int n = grid.size();
        DisjointSet ds(n*n);
        //step1 
        for(int row = 0; row < n; row++){
            for(int col =0; col < n; col++ ){
                if(grid[row][col] == 0) continue;
                int dr[] = { -1, 0,1,0};
                int dc[] = {0 , -1, 0,1};
                for(int ind = 0; ind< 4 ;ind++){
                    int newr = row + dr[ind];
                    int newc = col + dc[ind];
                     
                     if(isValid(newr, newc, n) && grid[newr][newc] == 1){
                        int nodeNo = row * n + col;
                        int adjNodeNo = newr*n + newc;
                        ds.unionBySize(nodeNo , adjNodeNo);
                     }
                }
            }
        }
                //step2 
                int mx = 0;
                for(int row = 0; row < n; row++){
                    for(int col = 0 ;col < n;col++){
                        if(grid[row][col] ==1) continue;
                        set<int> component;
                        int dr[] = { -1, 0,1,0};
                        int dc[] = {0 , -1, 0,1};
                        for(int ind = 0; ind< 4 ;ind++){
                    int newr = row + dr[ind];
                    int newc = col + dc[ind];
                     
                     if(isValid(newr, newc, n) && grid[newr][newc] == 1){
                       component.insert(ds.findUpar(newr* n + newc));
                     }
                }

                    
                
            
                int sizeTotal = 0 ;
                for(auto i : component){
                    sizeTotal += ds.size[i];
                }
                mx = max(mx, sizeTotal+1);
            }
        }
        for(int cellNo = 0; cellNo < n*n ; cellNo++){
            mx= max(mx, ds.size[ds.findUpar(cellNo)]);
        }
        return mx;
    }
};

/*
### **LeetCode 827 – Making A Large Island**

**Approach: DSU (Union by Size + Path Compression)**

1. **Connect existing islands:** Traverse all `1` cells and merge their four-directional neighbours using `unionBySize()`.
2. **Flip each zero:** For every `0`, collect neighbouring islands' ultimate parents in a `set` to avoid duplicate counting.
3. **Calculate maximum:** Add the sizes of unique neighbouring islands plus `1` for the flipped cell. Update `mx`.
4. **Handle all-ones grid:** Check the maximum existing component size.
5. **Return&#x20;**`mx`**.**

**Important formula:** `nodeNo = row * n + col`

**Time Complexity:** Nearly `O(n²)`\
**Space Complexity:** `O(n²)`

**Key takeaway:** DSU connects islands, while the set prevents counting the same island twice.
*/
