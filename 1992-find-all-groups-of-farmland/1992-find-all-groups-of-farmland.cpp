class Solution {
public:
    
    void dfs(vector<vector<int>>&land ,int i,int j ,int &r2,int &c2 )
    {
        int row=land.size();
        int col=land[0].size();
        if(i<0 ||i>=row|| j<0||j>=col||land[i][j]==0)
          return;
        land[i][j]=0;
         r2=max(i,r2);
         c2=max(j,c2);
        int dr[]={0,0,1,-1};
        int dc[]={1,-1,0,0};
        for(int k=0;k<4;k++)
        {
            int newrow=i+dr[k];
            int newcol=j+dc[k];
            dfs(land,newrow,newcol,r2,c2);
        } 
    };



    vector<vector<int>> findFarmland(vector<vector<int>>& land) {

        int row=land.size();
        int col=land[0].size();
        vector<vector<int>>ans;
        for(int i=0;i<row;i++)
        {
            for(int j=0;j<col;j++)
            {
                if(land[i][j]==1)
                {
                    int r1=i;
                    int c1=j;
                    int r2=-1;
                    int c2=-1;
                    dfs(land,r1,c1,r2,c2);
                    ans.push_back({r1,c1,r2,c2});
                }
            }
        }
        return ans;
        
    }
};