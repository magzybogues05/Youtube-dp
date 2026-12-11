class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
       int n = s.size(), m = t.size();

        vector<int> pref(n, -1), suff(n, -1);

        int j = 0;
        for(int i = 0; i < m && j < n; i++) 
        {
            if(s[j] == t[i]) 
            {
                pref[j] = i;
                j++;
            }
        }

        if(j == n)
        {
            return true;
        }

        j = n - 1;
        for(int i = m - 1; i >= 0 && j >= 0; i--) 
        {
            if(s[j] == t[i]) 
            {
                suff[j] = i;
                j--;
            }
        }

        for(int i = 0; i < n; i++) 
        {
            bool left = (i == 0 || pref[i-1] != -1);
            bool right = (i == n-1 || suff[i+1] != -1);

            if(left && right) 
            {
                int l = (i == 0 ? -1 : pref[i-1]);
                int r = (i == n-1 ? m : suff[i+1]);

                if(r - l > 1)
                {
                    return true;
                }
            }
        }

        return false;
    }
};