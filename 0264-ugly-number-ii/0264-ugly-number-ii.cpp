class Solution {
public:
    int nthUglyNumber(int n) {

        vector<int> dp(n);
        dp[0] = 1;
        int p1 = 0, p2 = 0, p3 = 0;
        for (int i = 1; i < n; i++) {
            int a = dp[p1] * 2;
            int b = dp[p2] * 3;
            int c = dp[p3] * 5;
            int next = min(a, min(b, c));
            dp[i] = next;

            if (next == a)
                p1++;
            if (next == b)
                p2++;
            if (next == c)
                p3++;
        }
        return dp[n - 1];
    }
};