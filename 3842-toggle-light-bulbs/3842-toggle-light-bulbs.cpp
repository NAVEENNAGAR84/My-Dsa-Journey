class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
       vector<bool>freq(101,false);
       for(auto x:bulbs)
       {
          if(freq[x]==false)
            freq[x]=true;
          else 
            freq[x]=false;  
       }
       vector<int>res;
       
       for(int i=1;i<101;i++)
       { 
         if(freq[i]==true)
           res.push_back(i);
       }
       return res;
       }

    
};