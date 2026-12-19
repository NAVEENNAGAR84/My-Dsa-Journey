class Solution {
public:
    int prefixCount(vector<string>& words, string pref) {
         int n=words.size();
         int m=pref.size();
       
         int count=0;
        for(auto x:words)
        {
              int i=0;
            int j=0;
            while(j<x.size() && i<m)
            {
                if(x[j]!=pref[i])
                  break;
                i++;
                j++;

            }
            if(i==m)
              count++;
        }
         return count;

        }

     
        
    
};