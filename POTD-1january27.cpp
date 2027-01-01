class Solution {
  public:
    int minDecreasingSub(vector<int>& A) {
        // code here
        vector<int> list;

        for (int num : A) 
        {
            auto it = upper_bound(list.begin(), list.end(), num);

            if (it == list.end()) 
            {
                list.push_back(num);
            } 
            else 
            {
                *it = num;
            }
        }

        return list.size();
    }
};
