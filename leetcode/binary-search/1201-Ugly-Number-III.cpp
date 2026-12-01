class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        long long A = a, B = b, C = c;
        long long ab = lcm(A, B);
        long long bc = lcm(B, C);
        long long ac = lcm(C, A);
        long long abc = lcm(ab,  C);

        long long low = 1, high = 2e9;
        long long mid = low + ((high - low))/2;
        while(low < high){
            long long cnt = mid/A + mid/B + mid/C - mid/ab - mid/bc - mid/ac + mid/abc;
            if(cnt < n) low = mid + 1;
            else high = mid;
            mid = low + ((high - low))/2;
        }
        return (int)low;
    }
};