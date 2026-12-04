class Solution {
public:
    long long solve(long long a, long long b, long long c, long long mid) {
        long long p = std::lcm(a, b);
        long long q = std::lcm(b, c);
        long long r = std::lcm(c, a);
        long long s = std::lcm(p, c);
        
        return (mid / a) +( mid / b )+ (mid / c) - (mid / p) - (mid / q) - (mid / r) + (mid / s); 
    }
    
    int nthUglyNumber(int n, int a, int b, int c) {
        
        
        long long l = 1;
        long long h = 2*1e9;

        while(l < h){
            long long mid = l + (h - l) / 2;
            long long x = solve(a, b, c, mid);

            if (x < n){
                l = mid + 1;
            }
            else { 
                h = mid;
            }
        }
        
        return (int)l;
    }
};