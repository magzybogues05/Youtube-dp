class Solution {
  public:
  
  
    long long solve(vector<int>& arr, int x) 
    {
        long long ans = 0;
        long long cnt = 0;
        
        for (int num : arr) 
        {
           if (num <= x) 
           {
               cnt++;
           } 
           else
           {
               ans += cnt * (cnt + 1) / 2;
               cnt = 0;
           }
        }
        
        ans += cnt * (cnt + 1) / 2;
        
        return ans;
    }
  
    int countSubarrays(vector<int>& arr, int l, int r) 
    {
        // code here
        return solve(arr, r) - solve(arr, l - 1);
    }
};
