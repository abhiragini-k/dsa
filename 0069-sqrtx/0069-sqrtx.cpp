class Solution {
public:
    int mySqrt(int x) {
        long long ans=0;
        for(int i=0;i<=x;i++){
            long long mul=long(i)*long(i);
            if(mul<=x) ans=i;
            else break;
        }
        return ans;
    }
};