class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int lb=-1;
        int low=0,high=nums.size()-1;
        while(low<=high){
            int mid=low+(high-low)/2;
            if(nums[mid]>=target){
                lb=mid;
                high=mid-1;
            }else low=mid+1;
        }
        int ub=nums.size();
        low=0,high=nums.size()-1;
        while(low<=high){
            int mid=low+(high-low)/2;
            if(nums[mid]>target){
                ub=mid;
                high=mid-1;
            }else low=mid+1;
        }
        if(lb==-1||nums[lb]!=target||ub==-1) return {-1,-1};
        return {lb,ub-1};
    }
};