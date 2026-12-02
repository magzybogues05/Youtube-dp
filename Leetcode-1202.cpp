class Solution {
public:
    
    void solve(int i,vector<int>adj[],vector<int>&vis,vector<int>&idx,vector<char>&val,string &s)
    {
        vis[i]=1;
        idx.push_back(i);
        val.push_back(s[i]);
        for(auto it:adj[i])
        {
            if(vis[it]==-1)
            {
                solve(it,adj,vis,idx,val,s);
            }
        }
    }
    
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        
        int n=s.size();
        vector<int>adj[n+1];
        for(auto it:pairs)
        {
            adj[it[0]].push_back(it[1]);
            adj[it[1]].push_back(it[0]);
        }
        vector<int>vis(n,-1);
        for(int i=0;i<n;i++)
        {
            if(vis[i]==-1)
            {
                // cout<<i<<endl;
                vector<int>idx;
                vector<char>val;
                solve(i,adj,vis,idx,val,s);
                sort(idx.begin(),idx.end());
                sort(val.begin(),val.end());
                for(int t=0;t<idx.size();t++)
                {
                    s[idx[t]]=val[t];
                }
            }
        }
        return s;
    }
};