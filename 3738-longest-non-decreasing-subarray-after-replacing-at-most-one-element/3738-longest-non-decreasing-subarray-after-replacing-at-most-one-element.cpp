class Solution {
public:
    int longestSubarray(vector<int>& nums) {

        int n = nums.size();

        int prevsublen = 0;
        int result = 1;
        int i = 0;
        while (i < n) {
            int j = i;
            while (j + 1 < n && nums[j] <= nums[j + 1]) {
                j++;
            }
            int len = j - i + 1;
            result = max(result, min(len + 1, n));

            bool left = i >= 2 && nums[i - 2] <= nums[i];

            bool right = i + 1 < n && i - 1 > 0 && nums[i - 1] <= nums[i + 1];

            if (left || right) {
                result=max(result, prevsublen + len);
            }
            prevsublen = len;
            i = j + 1;
        }
        return result;
    }
};