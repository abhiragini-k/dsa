class Solution {
public:

    int sumofn(vector<int>& nums){
        int ans=0;
        for(int i=0;i<nums.size();i++){
            ans+=nums[i];
        }
        return ans;
    }

    int countnumberofstudents(vector<int>& nums, int capacity){
        int stud=1, pagesadded=0;
        for(int i=0;i<nums.size();i++){
            if(pagesadded+nums[i]>capacity){
                pagesadded=nums[i];
                stud++;
            }else pagesadded+=nums[i];
        }
        return stud;
    }

    int splitArray(vector<int>& nums, int k) {
        if(nums.size()<k) return -1;
        int low=*max_element(nums.begin(),nums.end());
        int high=sumofn(nums);
        while(low<=high){
            int mid=low+(high-low)/2;
            int countstu=countnumberofstudents(nums,mid);
            if(countstu<=k) high=mid-1;
            else low=mid+1; 
        }
        return low;
    }
};