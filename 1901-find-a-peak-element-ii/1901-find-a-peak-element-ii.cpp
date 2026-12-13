class Solution {
public:
    vector<int> findPeakGrid(vector<vector<int>>& mat) {
        for(int i=0;i<mat.size();i++){
            for(int j=0;j<mat[0].size();j++){
                if((j==mat[0].size()-1||mat[i][j]>mat[i][j+1])&&
                (j==0||mat[i][j]>mat[i][j-1])&&
                (i==mat.size()-1||mat[i][j]>mat[i+1][j])&&
                (i==0||mat[i][j]>mat[i-1][j])) return {i,j};
            }
        }
        return {-1,-1};
    }
};