class Solution {
public:
    int flipLights(int n, int presses) {
        set<string> states;

        int len = min(n, 6);

        for (int mask = 0; mask < 16; mask++) 
        {
            int cnt = __builtin_popcount(mask);

            if (cnt > presses || (presses - cnt) % 2 != 0)
            {
                continue;
            }

            string state = "";

            for (int i = 1; i <= len; i++) 
            {
                bool on = true;

                if (mask & 1)
                {
                    on = !on;
                }

                if ((mask & 2) && i % 2 == 0)
                {
                    on = !on;
                }

                if ((mask & 4) && i % 2 == 1)
                {
                    on = !on;
                }

                if ((mask & 8) && (i - 1) % 3 == 0)
                {
                    on = !on;
                }

                state += (on ? '1' : '0');
            }

            states.insert(state);
        }

        return states.size();
    }
};