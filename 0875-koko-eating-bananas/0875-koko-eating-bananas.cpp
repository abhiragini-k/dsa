class Solution {
public:

    long long sumofd(vector<int>& piles,int mid){
        long long ans=0;
        for(int i=0;i<piles.size();i++){
            ans+=ceil(double(piles[i])/mid);
        }
        return ans;
    }

    int minEatingSpeed(vector<int>& piles, int h) {
        int low=1,high=*max_element(piles.begin(),piles.end());
        while(low<=high){
            int mid=low+(high-low)/2;
            if(sumofd(piles,mid)<=h) high=mid-1;
            else low=mid+1;
        }
        return low;
    }
};