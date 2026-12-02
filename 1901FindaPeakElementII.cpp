//brute force 
class Solution {
public:
    vector<int> findPeakGrid(vector<vector<int>>& mat) {
        int row = mat.size();
        int col = mat[0].size();
        for(int i =0 ; i< row; i++){
            for(int j =0; j < col ;j++){

                int up = -1;
                int down = -1;
                int left = -1 ;
                int right = -1;
                if(i > 0){
                    up = mat[i-1][j];
                }
                if(i  < row -1){
                    down = mat[i+1][j];
                }
                if(j  > 0){
                    left =mat[i][j-1];
                }
                if(j < col-1){
                    right = mat[i][j+1];
                }
                if(mat[i][j] > up && mat[i][j] > down && mat[i][j] > left && mat[i][j] > right){
                    return {i,j};
                }
            }
        }
        return {-1, -1};
    }
};

class Solution {
public:
    vector<int> findPeakGrid(vector<vector<int>>& mat) {
        int row = mat.size();
        int col = mat[0].size();

        int left = 0;
        int right = col -1;
       while(left <= right){
        int mid = left + (right - left)/2;
        int maxRow = 0 ;
        for(int i =0 ; i< row ; i++){
            if( mat[i] [mid]  > mat[maxRow][mid]){
                maxRow = i;
            }
        }
        int l = (mid > 0) ? mat[maxRow][mid-1] : -1;
        int r = (mid < col -1) ? mat[maxRow][mid+1] : -1;

        if(mat[maxRow][mid] > l && mat[maxRow][mid] > r){
            return { maxRow, mid};
        }
        else if ( r > mat[maxRow][mid]){
            left = mid+1;

        }
        else{
            right = mid -1 ;
        }
       }
        return {-1, -1};
    }
};
