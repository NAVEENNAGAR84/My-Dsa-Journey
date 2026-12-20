class Solution {
public:
    int isPrefixOfWord(string sent, string search) {
         int n=sent.size();
         int m=search.size();
         int count=0;
         int i=0;
         while(i<n)
         {
            if(sent[i]==' ')
             {
                i++;
                continue;
             }
             count++;
             int j=0;
             int start=i;
             while(j<m && i<n && search[j]==sent[i])
             {
                i++;
                j++;
             }
             if(j==m)
              return count;
            while(i<n && sent[i]!=' ')
            {
                i++;
            }  
          }
          return -1;

         
    }
};