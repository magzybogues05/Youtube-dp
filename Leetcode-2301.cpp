class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        map<char,map<char,char>>mp;
        for(auto &it:mappings)
        {
            mp[it[0]][it[1]]=1;
        }
        int k=sub.size();
        for(int i=0;i<=s.size()-k;i++)
        {
            bool flag=true;
            for(int j=0;j<k;j++)
            {
                if((s[i+j]==sub[j]))
                {
                    continue;
                }
                else if(mp.find(sub[j])!=mp.end())
                {
                    if(mp[sub[j]].find(s[i+j])!=mp[sub[j]].end())
                    {
                        continue;
                    }
                    else{
                        flag=false;
                        break;
                    }
                }
                
                else{
                    flag=false;
                    break;
                }
            }
            if(flag==true)
            {
                return true;
            }
        }
        return false;
    }
};