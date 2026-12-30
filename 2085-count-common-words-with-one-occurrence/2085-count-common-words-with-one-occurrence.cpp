class Solution {
public:
    int countWords(vector<string>& words1, vector<string>& words2) {
        unordered_map<string,int>w1;
        unordered_map<string,int>w2;
        for(auto x:words1)
        {
            w1[x]++;
        }
            for(auto x:words2)
        {
            w2[x]++;
        }
        int count=0;
        for(auto y:words1)
        {
            if(w1[y]==1 && w2[y]==1)
            {
                count++;
               
            }
             
        }
        return count;
        
    }
};