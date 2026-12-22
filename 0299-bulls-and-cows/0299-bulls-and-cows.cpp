class Solution {
public:
    string getHint(string secret, string guess) {
        int arrS[10] = {0};
        int arrG[10] = {0};
        int bulls = 0;

        for (int i = 0; i < secret.size(); i++) {
            if (secret[i] == guess[i]) {
                bulls++;
            } else {
                arrS[secret[i] - '0']++;
                arrG[guess[i] - '0']++;
            }
        }

        int cows = 0;
        for (int i = 0; i < 10; i++) {
            cows += min(arrS[i], arrG[i]);
        }

        return to_string(bulls) + "A" + to_string(cows) + "B";
    }
};