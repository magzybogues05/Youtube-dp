#define ll long long int
#define mod 1000000007

class Solution {
  public:

    ll modPow(ll a, ll b) 
    {
        ll res = 1;

        while (b > 0) 
        {
            if (b & 1)
            {
                res = (res%mod * a%mod)%mod;
            }

            a = (a%mod * a%mod)%mod;
            b >>= 1;
        }

        return res;
    }
  
    int findNthTerm(int n, vector<int>& arr) 
    {
        // code here
        
        int k= arr.size();
        vector<ll> window(k);

        ll product = 1;
        int zeroCount = 0;

        for (int i = 0; i < k; i++)
        {
            window[i] = arr[i] % mod;

            if (window[i] == 0)
            {
                zeroCount++;
            }
            else
            {
                product = (product%mod * window[i]%mod) % mod;
            }
        }

        if (n < k)
        {
            return window[n];
        }

        for (int i = k; i <= n; i++) 
        {
            ll curr = (zeroCount > 0 ? 0 : product);

            int idx = (i - k) % k;

            ll outgoing = window[idx];

            if (outgoing == 0) 
            {
                zeroCount--;
            } 
            else {
                product = (product%mod * modPow(outgoing, mod - 2)) % mod;
            }

            window[idx] = curr;

            if (curr == 0) 
            {
                zeroCount++;
            } 
            else {
                product = (product%mod * curr%mod) % mod;
            }
        }

        return window[n % k];
    }
};