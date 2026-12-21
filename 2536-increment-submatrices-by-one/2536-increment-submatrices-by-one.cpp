class Solution {
public:
    vector<vector<int>> rangeAddQueries(int n, vector<vector<int>>& q) {
        vector<vector<int>>mat(n,vector<int>(n,0));
        for(auto &x:q)
        {
            int r1=x[0];
            int c1=x[1];
            int r2=x[2];
            int c2=x[3];
            for(int i=r1;i<=r2;i++)
            {
                mat[i][c1]+=1;
                if(c2+1<n)
                 mat[i][c2+1]-=1;
            }
            

        }
        
        for(int i=0;i<n;i++)
            {
                for(int j=1;j<n;j++)
                {
                    mat[i][j]+=mat[i][j-1];
                }
            }
        return mat;
        
    }
};