class Solution {
   
    long long  power1(int x, long long n1) {

        if (n1 == 0) {
            return 1;
        }
        long long  ans = power1(x, n1 / 2);
        ans = (ans * ans) % mod;
        if (n1 % 2 == 1) {
            ans = (ans * x) % mod;
        }
        return ans;
    }

public:
 long long mod = 1e9 + 7;
    int countGoodNumbers(long long n) {
       
        // 5 possible for even indices 0,2,4,6,8
        // 4 possible for odd indices  2,3,5,7

        // for ex 5 digit number hai toh usmei even pos = 3 and odd pos is 2

        long long even = n / 2 + n % 2;
        long long odd = n / 2;
        return power1(5, even) * power1(4, odd) % mod;
    }
};