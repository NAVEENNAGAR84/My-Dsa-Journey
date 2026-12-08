class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        int indx = -1;
        int mindiff = INT_MAX;

        vector<long long> prefixsum(n), suffix(n);
        prefixsum[0] = nums[0];
        suffix[n - 1] = 0;
        for (int i = 1; i < n; i++) {
            prefixsum[i] = prefixsum[i - 1] + nums[i];
        }
        for (int i = n - 2; i >= 0; i--) {
            suffix[i] = suffix[i + 1] + nums[i + 1];
        }
        for (int i = 0; i < n; i++) {
             int preavg =   prefixsum[i] /(i + 1);
             int savg=0;
            if(i!=n-1)
             { savg = suffix[i] / (n - i - 1);}
            int diff = abs(preavg - savg);
             if (diff < mindiff) {
                indx = i;
                mindiff = diff;
            }
            
        }
        return indx;
    }
};