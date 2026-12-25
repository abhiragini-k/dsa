class Solution {
public:

    double calculatepow(double x, int n, double ans){
        if(n==0) return ans;

        if(n>0){
            if(n%2==0) return calculatepow(x*x,n/2,ans);
            else return calculatepow(x*x,n/2,ans*x);
        }
        else{
            if(n%2==0) return calculatepow(x*x,n/2,ans);
            else return calculatepow(x*x,n/2,ans*(1/x));
        }
    }

    double myPow(double x, int n) {
        double ans=1;
         return calculatepow(x,n,ans);
    }
};