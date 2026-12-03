int merge(vector<int>& nums,int low,int mid, int high){
    int cnt=0;
    int right=mid+1;
    for(int i=low;i<=mid;i++){
        while(right<=high&&nums[i]>2LL*nums[right]) right++;
        cnt+=(right-(mid+1));
    }
    int left=low;
    right=mid+1;
    vector<int> temp;

    while(left<=mid && right<=high){
        if(nums[left]<=nums[right]){
            temp.push_back(nums[left]);
            left++;
        }else{
            temp.push_back(nums[right]);
            right++;
        }
    }
    while(left<=mid){
        temp.push_back(nums[left]);
        left++;
    }
    while(right<=high){
        temp.push_back(nums[right]);
        right++;
    }
    for(int i=low;i<=high;i++){
        nums[i]=temp[i-low];
    }
    return cnt;
}


int mergesort(vector<int>& nums,int low,int high){
    int cnt=0;
    if(low<high){
        int mid=low+(high-low)/2;
        cnt+=mergesort(nums,low,mid);
        cnt+=mergesort(nums,mid+1,high);
        cnt+=merge(nums,low,mid,high);
    }
    return cnt;
}

class Solution {
public:
    int reversePairs(vector<int>& nums) {
        return mergesort(nums,0,nums.size()-1);
    }
};