class Solution {
public:
    // long long size(long long n) {
    //     string s = "";
    //     while(n > 0) {
    //         s += (n % 10);
    //         n = n / 10;
    //     }
    //     return s.size();
    // }
    int smallestRepunitDivByK(int k) {
        long long n = 1;
        for(int i = 1;i <= k;i++) {
            if(n % k == 0) {
                return i;
            }
            n = (n * 10 + 1) % k;
        }
        return -1;
    }
};