class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int,int>mp;
        for(auto x:bulbs)
        {
            mp[x]++;
            if(mp[x]%2==0)
            {
                mp.erase(x);
            }
        }
       vector<int>ans;
       for(auto x:mp)
       {
        ans.push_back(x.first);
       }
     return ans;
        
    }
};