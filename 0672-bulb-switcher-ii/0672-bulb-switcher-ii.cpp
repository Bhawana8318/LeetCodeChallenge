class Solution {
public:
    int flipLights(int n, int presses) {
        // base cases
        if (presses == 0) return 1;
        if (n == 1) return 2;

        // edge case for 2 bulbs
        if (n == 2) {
            if (presses == 1) return 3;
            return 4;
        }

        // n >= 3
        if (presses == 1) return 4; // 4C1
        if (presses == 2) return 7; // 4C0 + 4C2
        if (presses % 2 == 0) return 8; // 4C0 + 4C2 + 4C4
        return 8; // 4C1 + 4C3
    }
};