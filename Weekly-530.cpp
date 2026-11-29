//Solution-A

class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        
        unordered_set<int>st;
        for(auto it:nums)
        {
            st.insert(it);
        }

        for(auto it:nums)
        {
            int curr=it;
            int rev=0;
            while(it)
            {
                rev=(rev*10)+(it%10);
                it/=10;
            }
            if(!st.count(rev))
            {
                return curr;
            }
        }
        return -1;

    }
};


//Solution-B

#define mod 1000000007
#define ll long long int
class Solution {
public:
    int countValidStrings(int n, int k) {

        ll ans = 1;

        for(int i = 1; i <= k; i++) 
        {
            ans = (ans * 26) % mod;
        }

        for(int i = 1; i <= (n-k); i++)
        {
            ans = (ans * 25) % mod;
        } 

        return ans;
    }
};

//Solution-C

#define ll long long int
class Solution {
public:
    long long maxRevenue(vector<int>& positions, vector<int>& revenue, int gap, int boost) {

        int n = positions.size();
        vector<vector<ll>>dp(n+1,vector<ll>(3,0));
        int near = 0;
        int far = 0;
        for (int i = 0; i < n; i++) 
        {
            int curr = positions[i];
            while (curr - positions[near] >= gap)
            {
                near++;
            }
            while (curr - positions[far] >= 2LL * gap)
            {
                far++;
            }
            dp[i+1]=dp[i];
            dp[i+1][0] = max(dp[i+1][0], dp[near][0] + revenue[i]);
            dp[i+1][1] = max(dp[i+1][1], dp[far][0] + boost * 1LL * revenue[i]);
            dp[i+1][2] = max(dp[i+1][2], max(dp[near][2], dp[far][1]) + revenue[i]);
        }
        return max({dp[n][0], dp[n][1], dp[n][2]});
    }
};

//Solution-D

#define ll long long int

class BIT {
    int n;
    vector<ll> bit;

public:
    BIT(int n) 
    {
        this->n = n;
        bit.assign(n + 1, 0);
    }

    void update(int idx, ll val) {
        idx++;

        while (idx <= n) 
        {
            bit[idx] += val;
            idx += (idx & -idx);
        }
    }

    ll query(int idx) {
        idx++;

        ll sum = 0;

        while (idx > 0) 
        {
            sum += bit[idx];
            idx -= (idx & -idx);
        }

        return sum;
    }
};

class Solution {
public:
    vector<long long> rangeWeightedSum(vector<int>& nums, vector<vector<int>>& queries) {
        
        int n = nums.size();

        BIT bit1(n), bit2(n);

        for (int i = 0; i < n; i++) 
        {
            bit1.update(i, nums[i]);
            bit2.update(i, i * 1LL * nums[i]);
        }

        vector<ll> ans;

        for (auto q : queries) 
        {
            if (q[0] == 1) 
            {
                int idx = q[1];
                int val = q[2];

                ll diff = val - nums[idx];

                bit1.update(idx, diff);
                bit2.update(idx, 1LL * idx * diff);

                nums[idx] = val;
            }
            else 
            {
                int l = q[1];
                int r = q[2];

                ll a = bit1.query(r) - bit1.query(l - 1);
                ll b = bit2.query(r) - bit2.query(l - 1);
                ll res = b - 1LL * (l - 1) * a;

                ans.push_back(res);
            }
        }

        return ans;

    }
};