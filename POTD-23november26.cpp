class Solution {
  public:
    char posInfinite(string &s, int pos) {
        // code here
        long long len = s.size();
        long long step = 1;

        while (len < pos) 
        {
            len = 2 * len + step;
            step++;
        }

        while (step > 1) 
        {
            step--;
            long long prevLen = (len - step) / 2;
            
            if (pos <= prevLen) 
            {
                
            }
            else if(pos <= prevLen + step)
            {
                return '$';
            }
            else {
                long long r = pos - (prevLen + step);
                pos = prevLen - r + 1;
            }

            len = prevLen;
        }

        return s[pos - 1];
    }
};