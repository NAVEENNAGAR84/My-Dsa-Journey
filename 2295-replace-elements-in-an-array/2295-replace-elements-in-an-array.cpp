class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& op) {

        unordered_map<int,int>mp;
        for(int i=0;i<nums.size();i++)
        {
            mp[nums[i]]=i;
        }
        for(auto &x:op)
        {
           int oldvalue=x[0];
           int newvalue=x[1];
           int indx=mp[oldvalue];
           nums[indx]=newvalue;
           mp.erase(oldvalue);
           mp[newvalue]=indx;
        }
      return nums;
        
    }
};