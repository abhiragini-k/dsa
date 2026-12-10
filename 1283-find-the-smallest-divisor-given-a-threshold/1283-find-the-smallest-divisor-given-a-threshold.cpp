class Solution {
public:

    int findmax(vector<int>& nums){
        int maxi=INT_MIN;
        for(int i=0;i<nums.size();i++){
            if(nums[i]>maxi) maxi=nums[i];
        }
        return maxi;
    }

    int helperfunc(vector<int>& nums, int mid){
        int ans=0;
        for(int i=0;i<nums.size();i++){
            int temp=ceil(double(nums[i])/mid);
            ans+=temp;
        }
        return ans;
    }

    int smallestDivisor(vector<int>& nums, int threshold) {
        sort(nums.begin(),nums.end());
        int low=1, high=findmax(nums);
        while(low<=high){
            int mid=low+(high-low)/2;
            int help=helperfunc(nums,mid);
            if(help<=threshold) high=mid-1;
            else low=mid+1;
        }
        return low;
    }
};