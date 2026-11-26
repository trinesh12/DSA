class Solution {
public:
    bool canAliceWin(int n) {
        int stones=10;
        int turn=1;
        while(n>=stones)
        {
            n=n-stones;
            turn=1-turn;
            stones--;
        }
        if(turn==1)return false;
        return true;
    }
};