class Solution {
public:

    bool possible(vector<int>& bloomDay, int days, int m, int k){
        int cnt=0,numberofB=0;
        for(int i=0;i<bloomDay.size();i++){
            if(bloomDay[i]<=days) cnt++;
            else{
                numberofB+=cnt/k;
                cnt=0;
            }
        }
        numberofB+=cnt/k;
        if(numberofB>=m) return true;
        else return false;
    }

    int minDays(vector<int>& bloomDay, int m, int k) {
        long long prod=double(m)*double(k);
        if(bloomDay.size()<prod) return -1;
        int low=*min_element(bloomDay.begin(),bloomDay.end());
        int high=*max_element(bloomDay.begin(),bloomDay.end());
        while(low<=high){
            int mid=low+(high-low)/2;
            if(possible(bloomDay,mid,m,k)) high=mid-1;
            else low=mid+1;
        }
        return low;
    }
};