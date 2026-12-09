class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& m) {
        int n=s.size();
        int k = sub.size(); 
        
        unordered_map<char,unordered_set<char>>mp;
        for(auto x:m)
        {
           mp[x[0]].insert(x[1]);
    
        }
        for(int i=0;i<=n-k;i++)
        {
            bool find =true;
            for(int j=0;j<k;j++)
            {
                char c1=s[i+j];
                char c2=sub[j];
                if(c1!=c2 && !mp[c2].count(c1))
                {
                    find=false;
                }
            }
            if(find)
             return true;
        }
        return false;
    }
};