class Solution {
public:
    bool isZeroArray(vector<int>& nums, vector<vector<int>>& q) {
        int n = nums.size();
        vector<int> diff(n, 0);
        for (auto x : q) {
            int l = x[0];
            int r = x[1];
            int y = 1;
            diff[l] += y;
            if (r + 1 < n)
                diff[r + 1] -= y;
        }
        vector<int> res(n, 0);
        int currsum = 0;
        for (int i = 0; i < n; i++) {
            currsum += diff[i];
            res[i] = currsum;
        }
        for (int i = 0; i < n; i++) {
            if (res[i] < nums[i]) {
                return false;
            }
        }
        return true;
    }
};