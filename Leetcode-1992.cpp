class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        
        int n = land.size();
        int m = land[0].size();
        vector<vector<int>> ans;

        for (int r1 = 0; r1 < n; r1++) 
        {
            for (int c1 = 0; c1 < m; c1++) 
            {

                if (land[r1][c1] == 1) 
                {
                    int c2 = c1;

                    while (c2 + 1 < m && land[r1][c2 + 1] == 1) 
                    {
                        c2++;
                    }

                    int r2 = r1;

                    while (r2 + 1 < n && land[r2 + 1][c1] == 1) 
                    {
                        r2++;
                    }

                    for (int i = r1; i <= r2; i++) 
                    {
                        for (int j = c1; j <= c2; j++) 
                        {
                            land[i][j] = 0;
                        }
                    }

                    ans.push_back({r1, c1, r2, c2});
                }
            }
        }

        return ans;
    }
};