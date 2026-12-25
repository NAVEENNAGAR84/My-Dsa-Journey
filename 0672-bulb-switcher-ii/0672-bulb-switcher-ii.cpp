class Solution {
public:
    int flipLights(int n, int press) {
        if (press == 0)
            return 1;
        if (n == 1)
            return 2;

        if (n == 2) {
            if (press == 1)
                return 3;

            return 4;
        }

        if (press ==1)
            return 4;
        if (press ==2)
            return 7;

        return 8;
    }
};