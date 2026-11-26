class Solution {
  public:
    vector<int> countVowels(string &s, vector<vector<int>> &queries) {
        // code here
        int n= s.size();
        vector<int>prefix(n,0);
        set<char>vowels{'a','e','i','o','u'};
        for(int i=0;i<n;i++)
        {
            if(vowels.count(s[i]))
            {
                prefix[i]=1;
            }
            if(i)
            {
                prefix[i]+=prefix[i-1];
            }
        }
        vector<int>ans;
        for(auto it:queries)
        {
            int l=it[0];
            int r=it[1];
            
            int vowel= prefix[r];
            if(l)
            {
                vowel-= prefix[l-1];
            }
            
            ans.push_back(vowel);
        }
        return ans;
    }
};