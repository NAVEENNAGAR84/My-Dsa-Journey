class Solution {
public:
    int m = 1e9 + 7;
    long long power(long long a, long long b) {
        if (b == 0)
            return 1;
        long long half = power(a, b / 2);
        long long result = (half * half) % m;
        if (b % 2 == 1) {
            result = (result * a) % m;
        }
        return result;
    }
    int xorAfterQueries(vector<int>& nums, vector<vector<int>>& q) {
        int n = nums.size();
        int blocksize = ceil(sqrt(n));
        unordered_map<int, vector<vector<int>>> smallkmap;

        for (auto& x : q) {
            int l = x[0];
            int r = x[1];
            int k = x[2];
            int v = x[3];
            if (k >= blocksize) {
                for (int i = l; i <=r; i+=k) {
                    nums[i] = (1ll *nums[i] * v) % m;
                }
            } else {
                smallkmap[k].push_back(x);
            }
        }

        for (auto& [k, allq] : smallkmap) {
            vector<long long> diff(n, 1);
            for (auto& q : allq) {
                int l = q[0];
                int r = q[1];
                int v = q[3];
                diff[l] = (diff[l] * v) % m;
                int step = (r - l) / k;
                int next = l + (step + 1) * k;
                if (next < n) {
                    diff[next] = (diff[next] * power(v, m - 2)) % m;
                }
            }

            for (int i = 0; i < n; i++) {
                if (i - k >= 0)
                    diff[i] = (diff[i] * diff[i - k])%m;
            }
            for (int i = 0; i < n; i++) {
                nums[i] = (1ll * nums[i] * diff[i]) % m;
            }
        }
        int result = 0;
        for (int i = 0; i < n; i++) {
            result = result ^ nums[i];
        }
        return result;
    }
};