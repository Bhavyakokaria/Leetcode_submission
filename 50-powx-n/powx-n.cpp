class Solution {
public:
    double myPow(double x, int n) {
        long long binform = n;
        long double base = x, result = 1.0L;
        if (binform < 0) {
            binform = -binform;
        }
        while (binform > 0) {
            if (binform & 1) result *= base;
            base *= base;
            binform >>= 1;
        }
        return n < 0 ? (double)(1.0L / result) : (double)result;
    }
};