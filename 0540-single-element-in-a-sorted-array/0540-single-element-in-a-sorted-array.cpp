class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        int xorring=0;
        for(int i=0;i<nums.size();i++){
            xorring^=nums[i];
        }
        return xorring;
    }
};