class Solution {
public:

    bool findtarget(vector<int>& matrix,int target){
        int low=0,high=matrix.size()-1;
        bool ans=false;
        while(low<=high){
            int mid=low+(high-low)/2;
            if(matrix[mid]==target){
                ans=true;
                break;
            }
            else if(matrix[mid]>target) high=mid-1;
            else low=mid+1;
        }
        return ans;
    }

    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        bool found=false;
        int low=0,high=matrix.size()-1;
        while(low<=high){
            int mid=low+(high-low)/2;
            if(matrix[mid][0]==target) return true;
            else if(matrix[mid][0]>target) high=mid-1;
            else low=mid+1;
        }
        if(high<0) return false;
        return findtarget(matrix[high],target);
    }
};