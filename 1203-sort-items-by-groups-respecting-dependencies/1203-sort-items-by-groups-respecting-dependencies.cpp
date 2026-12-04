class Solution {
public:

     vector<int> toposort(vector<vector<int>>&adj,vector<int>& indegree)
     {
        int n=adj.size();
        queue<int>q;
        for(int i=0;i<n;i++)
        {
            if(indegree[i]==0)
            {
                q.push(i);
            }
        }
        vector<int>ans;
        while(!q.empty())
        {
            int node=q.front();
            q.pop();
            ans.push_back(node);
            for(auto v:adj[node])
            {
                indegree[v]--;
                if(indegree[v]==0)
                {
                    q.push(v);
                }
            }
        }
        return ans;
     }
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        for(int i=0;i<n;i++)
        {
            if(group[i]==-1)
            {
                group[i]=m;
                m++;
            }
        }

            vector<vector<int>>itemgraph(n);
            vector<vector<int>>groupgraph(m);

            vector<int>itemindegree(n,0);
            vector<int>groupindegree(m,0);

            for(int i=0;i<n;i++)
            {
                for(int prev:beforeItems[i])
                {
                    itemgraph[prev].push_back(i);
                    itemindegree[i]++;

                    if(group[prev]!=group[i])
                    {
                        groupgraph[group[prev]].push_back(group[i]);
                        groupindegree[group[i]]++;

                    }
                }

                
            }


        

        vector<int>grouporder=toposort(groupgraph,groupindegree);
        if(grouporder.size()!=m)
            return {};
        
            vector<int>itemorder=toposort(itemgraph,itemindegree);
            if(itemorder.size()!=n)
             return {};

             vector<vector<int>>itemingroup(m);
             {
                for(auto item:itemorder)
                {
                    itemingroup[group[item]].push_back(item);
                }
             }
             vector<int>ans;
             for(int g:grouporder)
             {
                for(auto item:itemingroup[g])
                {
                    ans.push_back(item);
                }
             } 
             return ans;

        
    }
};