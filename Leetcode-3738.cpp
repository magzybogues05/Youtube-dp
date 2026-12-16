class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n=nums.size();
        vector<int>left(n,1);
        vector<int>right(n,1);
        int ans=1;
        for(int i=1;i<n;i++)
        {
            if(nums[i]>=nums[i-1])
            {
                left[i]=1+left[i-1];
            }
            ans=max(ans,min(n,left[i]+1));
        }
        for(int i=n-2;i>=0;i--)
        {
            if(nums[i]<=nums[i+1])
            {
                right[i]=1+right[i+1];
            }
            ans=max(ans,min(n,right[i]+1));
        }
        for(int i=1;i<n-1;i++)
        {
            if(nums[i-1]<=nums[i+1])
            {
                int val=left[i-1]+right[i+1]+1;
                ans=max(ans,val);
            }
        }
        return ans;
    }
};