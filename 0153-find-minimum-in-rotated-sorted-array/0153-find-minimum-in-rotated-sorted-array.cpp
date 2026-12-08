class Solution {
public:
    int findMin(vector<int>& nums) {
        int ans=INT_MAX;
        int low=0,high=nums.size()-1;
        while(low<=high){
            int mid=low+(high-low)/2;

            //optimization
            if(nums[low]<=nums[high]){
                ans=min(ans,nums[low]);
                break;
            }
            
            //left is sorted , ie its sorted till mid thats why we adding mid in this only
            if(nums[low]<=nums[mid]){
                ans=min(ans,nums[low]);
                low=mid+1;
            }
            //right is sorted
            else{
                ans=min(ans,nums[mid]);
                high=mid-1;
            }
        }
        return ans;
    }
};