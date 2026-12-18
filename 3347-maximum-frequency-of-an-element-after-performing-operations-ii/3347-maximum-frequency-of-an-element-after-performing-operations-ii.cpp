class Solution {
public:
    int maxFrequency(vector<int>& nums, int k, int numOperations) {
        int maxval = *max_element(nums.begin(), nums.end()) + k;
        unordered_map<int, int> freq;
        map<int, int> diff;
        for (int i = 0; i < nums.size(); i++) {
              freq[nums[i]]++;
            int l = max(nums[i] - k, 0);
            int r = min(nums[i] + k, maxval);
            diff[l]++;
            diff[r+1]--;
            diff[nums[i]] += 0;
        }
        int result=1;
        int currsum=0;
        for(auto &x:diff)
        {
            int target=x.first;
            x.second+=currsum;
            int targetfreq=freq[target];
            int newconversion=x.second-targetfreq;
            int maxfreq=min(newconversion,numOperations);
            result=max(result,maxfreq+targetfreq);
            currsum=x.second;
            
        }
        return result;
    }
};