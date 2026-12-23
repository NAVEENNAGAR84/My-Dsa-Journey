class Solution {
public:
    long long appealSum(string s) {
        int n = s.size();
        vector<int> last(26, -1);

        long long result = 0;
        for (int i = 0; i < n; i++) {
            int idx = s[i] - 'a';

            int lastidx = last[idx];
            result += (1ll * (i - lastidx) * (n - i));
            last[idx] = i;
        }
        return result;
    }
};