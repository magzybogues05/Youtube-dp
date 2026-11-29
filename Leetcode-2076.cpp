#define ll long long int
const int N= 1e6+10;

class dsu
{
public:
    ll par[2*N];
    ll size[2*N];

    
    void make(ll v)
    {
        par[v]=v;
        size[v]=1;
    }
    ll find(ll v)
    {
        if(v==par[v])
        {
            return v;
        }
        return par[v]=find(par[v]);
    }
    void Union(ll a,ll b)
    {
        a=find(a);
        b=find(b);
        if(a!=b)
        {
            if(size[a]<size[b])
            {
                swap(a,b);
            }
            par[b]=a;
            size[a]+=size[b];
        }
    }

};

class Solution {
public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        
        dsu d;
        for(int i=0;i<n;i++)
        {
            d.make(i);
        }
        vector<bool>ans;
        for(auto it:requests)
        {
            int pa=d.find(it[0]);
            int pb=d.find(it[1]);
            if(pa==pb)
            {
                ans.push_back(true);
            }
            else{
                bool flag=true;
                for(auto itt:restrictions)
                {
                    int rpa=d.find(itt[0]);
                    int rpb=d.find(itt[1]);
                    if((rpa==pa && rpb==pb)||(rpa==pb && rpb==pa))
                    {
                        flag=false;
                        break;
                    }
                }
                if(flag==true)
                {
                    ans.push_back(true);
                    d.Union(it[0],it[1]);
                }
                else{
                    ans.push_back(false);
                }
            }
        }
        return ans;
        
    }
};