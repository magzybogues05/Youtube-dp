#define ll long long int
class Solution {
public:

    ll lcm(ll x, ll y) {
        return (x * y)/__gcd(x,y);
    }

    int nthUglyNumber(int n, int a, int b, int c) {

        ll ab = lcm(a, b);
        ll ac = lcm(a, c);
        ll bc = lcm(b, c);
        ll abc = lcm(ab, c);
        ll low = 1;
        ll high = 2000000000;
        ll ans= high;
        while (low <= high) 
        {
            ll mid = low + (high - low) / 2;
            ll count = mid/a + mid/b + mid/c - mid/ab - mid/bc - mid/ac + mid/abc;
            if (count >= n)
            {
                ans=mid;
                high = mid - 1;
            }
            else
            {
                low = mid + 1;
            }
        }
        return ans;
    }
};