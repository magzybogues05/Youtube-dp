class Solution {
public:
    long long maxProduct(vector<int>& nums) 
    {
        int mx = 0;
        int mx2 = 0;
        for (int x : nums) 
        {
            int curr = abs(x);
            if (curr > mx) 
            {
                mx2 = mx;
                mx = curr;
            } 
            else if (curr > mx2) 
            {
                mx2 = curr;
            }
        }
        return (1LL * mx * mx2 * 100000);
    }
};