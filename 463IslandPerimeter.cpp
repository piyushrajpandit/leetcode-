class Solution {
public:
    int perimeter = 0;
    int move(vector<vector<int>>& grid , int i , int j){
        
        vector<pair<int ,int>> moves = {
            {0,1},
            {1,0},
            {-1, 0 },
            {0, -1}
        };
        int row = i;
        int col = j;
        for(auto move : moves){
            int newrow = row + move.first;
            int newcol = col + move.second;
            if(newrow < 0 || newrow >= grid.size()|| newcol < 0 || newcol >= grid[0].size() ||   grid[newrow][newcol] == 0){
                perimeter++;
            }
        }
        
    return perimeter;
    }
    int islandPerimeter(vector<vector<int>>& grid) {
        perimeter = 0;
        for(int i =0 ; i< grid.size() ; i++){
            for(int j =0 ; j < grid[0].size() ;j++){
                if(grid[i][j] ==1) {
                    move(grid, i, j);
                }
            }
        }
        return perimeter;
    }
};
