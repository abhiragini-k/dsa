class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int longest=0;
        unordered_set<int> st;
        for(int i=0;i<nums.size();i++) st.insert(nums[i]);
        int count=0;
        for(auto it:st){
            if(st.find(it-1)==st.end()){
                int x=it;
                count=1;
                while(st.find(x+1)!=st.end()){
                    x=x+1;
                    count=count+1;
                }
                longest=max(longest,count);
            } 
        }
        return longest;
    }
};