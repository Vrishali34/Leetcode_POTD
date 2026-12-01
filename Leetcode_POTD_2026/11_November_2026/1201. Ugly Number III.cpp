class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        long long lcmAb = lcm((long long)a, (long long)b), lcmAc = lcm((long long)a, (long long)c);
        long long lcmBc = lcm((long long)b, (long long)c), lcmAll = lcm(lcmAb, (long long)c);
        long long low = 1, high = 2000000000LL;
        while (low < high) {
            long long mid = (low + high) / 2;
            long long uglyCnt = mid / a + mid / b + mid / c - mid / lcmAb - mid / lcmAc - mid / lcmBc + mid / lcmAll;
            if (uglyCnt >= n) high = mid;
            else low = mid + 1;
        }
        return low;
    }
};
