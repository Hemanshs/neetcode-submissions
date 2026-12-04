class Solution {
public:
    void dfs(vector<vector<int>>&heights,int i,int j,vector<vector<bool>>&vis,int prev)
    {
        vector<vector<int>>direction={{1,0},{0,1},{-1,0},{0,-1}};
        int m=heights.size();
        int n=heights[0].size(); 
        if(i<0||j<0||i>=m ||j>=n||vis[i][j]==true||prev>heights[i][j])
        {
            return;
        }
        vis[i][j]=true;
         prev=heights[i][j];
        for(auto dir:direction)
        {
            int i_=i+dir[0];
            int j_=j+dir[1];
            dfs(heights,i_,j_,vis,prev);

        }
    }
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        int m=heights.size();
        int n=heights[0].size();
        vector<vector<bool>>pacific(m,vector<bool>(n,false));
        vector<vector<bool>>atlantic(m,vector<bool>(n,false));
        vector<vector<int>> result;
        for(int i=0;i<m;i++)
        {
            dfs(heights,i,0,pacific,INT_MIN);
            dfs(heights,i,n-1,atlantic,INT_MIN);
            
        }
        for(int j=0;j<n;j++)
        {
            dfs(heights,0,j,pacific,INT_MIN);
            dfs(heights,m-1,j,atlantic,INT_MIN);
            
        }
        for(int i=0;i<m;i++)
        {
            for(int j=0;j<n;j++)
        {
            if(pacific[i][j]==true&&atlantic[i][j]==true)
            {
                result.push_back({i,j});
            }
        }}
        return result;
    }
};
