class Solution {
public:
    int countPrefixes(vector<string>& words, string s) {
        int count=0;
        int n=s.size();
        for (auto x : words)

        { int j=0,i=0;
          int m=x.size();

            while(j<m && i<n)
            {
                if(x[j]!=s[i])
                   break;
                i++;
                j++;   
            }
            if(j==m)
             count++;
        }
        return count;
    }
};