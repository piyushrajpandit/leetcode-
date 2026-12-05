class Solution {
public:
    double myPow(double x, int n) {
        long long num = n;
        bool neg =false;

        if(num < 0) {
            neg= true;
            num = -num;
        }

        double ans = 1.0;

        while(num > 0) {
            if(num % 2 == 1) {
                ans *= x;
            }

            num /= 2;

            if(num > 0) {
                x *= x;
            }
        }

        return neg ? 1.0 / ans: ans;
    }
};
