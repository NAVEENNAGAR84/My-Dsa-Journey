class Solution {
public:
    int maxFrequency(vector<int>& nums, int k, int numOperations) {
        int maxel = *max_element(nums.begin(), nums.end())+k;
        vector<int> diff(maxel + 2, 0);
        unordered_map<int, int> freq;
        for (int i = 0; i < nums.size(); i++) {
            freq[nums[i]]++;
            int l = max(nums[i] - k, 0);
            int r = min(nums[i] + k, maxel);
            diff[l]++;
            diff[r + 1]--;
        }
        int result = 1;
        for (int target = 0; target <= maxel; target++) {
            diff[target] += (target > 0 ? diff[target - 1] : 0);
            int targetfreq = freq[target];
            int newconversion = diff[target] - targetfreq;
            int maxfreq = min(newconversion, numOperations);
            result = max(maxfreq+targetfreq, result);
        }
        return result;
    }
};