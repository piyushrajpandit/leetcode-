class Solution {
public:
    double myPow(double x, int n) {
        if(n ==0 ) {
            return 1;
        }
        long long num = n;
        if(num < 0){
            x= 1/x;
            num = -num;
        }
        double ans = 1;
        while(num > 0){
            if( num %2 == 1){
                ans *= x;
            }
            x *= x;
            num /= 2;
        }
        return ans;
    }
};
