class Solution {
public:

    int findsum(vector<int>& weights){
        int ans=0;
        for(int i=0;i<weights.size();i++) ans+=weights[i];
        return ans;
    }

    int requireddays(vector<int>& weights,int capacity){
        int load=0,day=1;
        for(int i=0;i<weights.size();i++){
            if(load+weights[i]>capacity){
                day=day+1;
                load=weights[i];
            }else load+=weights[i];
        }
        return day;
    }

    int shipWithinDays(vector<int>& weights, int days) {
        int high=findsum(weights);
        int low=*max_element(weights.begin(),weights.end());
        while(low<=high){
            int mid=low+(high-low)/2;
            if(requireddays(weights,mid)<=days) high=mid-1;
            else low=mid+1;
        }
        return low;
    }
};