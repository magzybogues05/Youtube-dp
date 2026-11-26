class Solution {
public:
    bool canAliceWin(int n) {

        int temp= lround(sqrt(110 - 2 * n));
        return temp%2==1;
    }
};