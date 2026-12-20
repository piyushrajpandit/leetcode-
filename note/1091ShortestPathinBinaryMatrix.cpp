class Solution {
public:
    int ans = INT_MAX;
    vector<vector<int>> moves= {
            {1,0},{0,1} , {1,1},
            {-1,0} ,{0,-1},{-1,-1},
            {-1,1}, {1,-1}
        };
    void transvers(vector<vector<int>>& grid, int i, int j,
               int path, vector<vector<int>>& dp) {

    int row = grid.size();
    int col = grid[0].size();

    if(i < 0 || j < 0 || i >= row || j >= col)
        return;

    if(grid[i][j] == 1) return;

    if(path >= dp[i][j]) return;

    if(path + max(row-1-i, col-1-j) >= ans)
        return;

    dp[i][j] = path;

    if(i == row-1 && j == col-1){
        ans = min(ans, path);
        return;
    }

    for(auto& move : moves){
        transvers(grid, i + move[0], j + move[1],
                  path + 1, dp);
    }
}
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int row = grid.size();
        int col = grid[0].size();
        vector<vector<int>> dp(row, vector<int>(col ,INT_MAX));
        transvers(grid, 0,0, 1, dp);

        return ans == INT_MAX ? -1 : ans;
    }
};



class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int row = grid.size();
        int col = grid[0].size();
        if(grid[0][0] == 1 || grid[row-1][col-1] == 1) return -1;

        vector<vector<int>> dp(row, vector<int>(col , INT_MAX));
        vector<vector<int>> moves = {
            {1,0}, {0,1} ,{1,1},
            {-1,0},{0,-1},{-1,-1},{-1,1},{1,-1}
        };
        queue<pair<int,int>> q;
        q.push({0,0});
        dp[0][0] = 1;
        while(!q.empty()){
            int i = q.front().first;
            int j = q.front().second;
            q.pop();
            int path = dp[i][j];
            if(i == row -1 && j == col-1) return path;
            for(auto& move: moves){
                int ni = i + move[0];
                int nj = j + move[1];
                if(ni <0 || nj< 0 || ni >= row || nj >= col)
                    continue;
                if(grid[ni][nj] == 1) continue;
                if(path+ 1 >= dp[ni][nj]) continue;
                dp[ni][nj] = path +1;
                q.push({ni, nj});
            }
        }
        return -1;
    }
};
