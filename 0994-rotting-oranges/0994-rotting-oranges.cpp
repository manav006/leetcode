class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        vector<vector<bool>> vis(m,vector<bool>(n));
        queue<pair<pair<int,int>,int>>q;
        for(int i =0;i<m;i++){
            for(int j =0 ; j<n ;j++){
                if(grid[i][j]==2){
                    q.push({{i,j},0});
                    vis[i][j] = true;
                }
            }
        }
        int ans=0;
        while(q.size()>0){
            int i = q.front().first.first;
            int j = q.front().first.second;
            int t = q.front().second;
            ans = max(ans,t);
            q.pop();
            if(i-1>=0  && i-1<m && !vis[i-1][j] && grid[i-1][j]==1){
                vis[i-1][j]=true;
                q.push({{i-1,j},t+1});
            }
            if(i+1>=0  && i+1<m && !vis[i+1][j] && grid[i+1][j]==1){
                vis[i+1][j]=true;
                q.push({{i+1,j},t+1});
            }
            if(j-1>=0  && j-1<n && !vis[i][j-1] && grid[i][j-1]==1){
                vis[i][j-1]=true;
                q.push({{i,j-1},t+1});
            }
            if(j+1>=0 && j+1<n && !vis[i][j+1] && grid[i][j+1]==1 ){
                vis[i][j+1]=true;
                q.push({{i,j+1},t+1});
            }

        }
        for(int i =0;i<m;i++){
            for(int j =0 ; j<n ;j++){
                if(grid[i][j]==1 && vis[i][j]==false){
                    return -1;
                }
            }
        }

        
        return ans;
    }
    
};