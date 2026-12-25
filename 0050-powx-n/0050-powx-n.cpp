class Solution {
public:
    double calculatepow(double x, long long n) {
        if(n == 0) return 1.0;

        double half = calculatepow(x, n / 2);

        if(n % 2 == 0)
            return half * half;

        return half * half * x;
    }

    double myPow(double x, int n) {
        long long exp = n;

        if(exp < 0)
            return 1.0 / calculatepow(x, -exp);

        return calculatepow(x, exp);
    }
};