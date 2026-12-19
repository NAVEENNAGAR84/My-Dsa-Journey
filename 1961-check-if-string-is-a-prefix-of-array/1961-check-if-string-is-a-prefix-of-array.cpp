class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int i=0;
        for (auto x : words) {
            int j = 0;
            while (j < x.size() && i < s.size()) {
                if (s[i] != x[j]) {
                    return false;
                }

                    i++;
                    j++;
            
            }
            if (i == s.size())
                return j==x.size();


           
        }
         
        return false;
    }
};