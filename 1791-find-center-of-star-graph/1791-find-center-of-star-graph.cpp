class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
       
        int n=edges.size();
        vector<int>indegree(n+2,0);
        int ans=0;

        for(auto x:edges)
        {
            int u=x[0];
            int v=x[1];

            indegree[v]++;
            indegree[u]++;

        }
       for(int i=1;i<n+2;i++)
       {
        if(indegree[i]==n)
          ans=i;
            
       }
       return ans;
        
    }
};