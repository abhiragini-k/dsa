class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        vector<int> ans;
        int left=0,right=0;
        int n2=nums2.size();
        while(left<m&&right<n2){
            if(nums1[left]<nums2[right]){
                ans.push_back(nums1[left]);
                left++;
            }else{
                ans.push_back(nums2[right]);
                right++;
            }
        }
        while(left<m){
            ans.push_back(nums1[left]);
            left++;
        }
        while(right<n2){
            ans.push_back(nums2[right]);
            right++;
        }
        for(int i=0;i<ans.size();i++){
            nums1[i]=ans[i];
        }
    }
};