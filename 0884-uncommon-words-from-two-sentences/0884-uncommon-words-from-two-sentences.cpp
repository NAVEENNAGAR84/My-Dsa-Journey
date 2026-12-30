class Solution {
public:
    vector<string> uncommonFromSentences(string s1, string s2) {
        vector<string> res;
        unordered_map<string, int> mp;
        string ans = "";
        for (int i = 0; i < s1.size(); i++) {
            if (s1[i] == ' ') {
                mp[ans]++;
                ans = "";
            }
            else
              ans += s1[i];
        }
        mp[ans]++;
        ans="";
        for (int i = 0; i < s2.size(); i++) {
            if (s2[i] == ' ') {
                mp[ans]++;
                ans = "";
            }
            else
              ans += s2[i];
        }
        mp[ans]++;

        for(auto x:mp)
        {
            if(x.second==1)
            {
                res.push_back(x.first);
            }
        }
        return res;
    }
};