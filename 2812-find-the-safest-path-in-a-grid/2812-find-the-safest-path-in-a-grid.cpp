class Solution {
public:
    int n, m;
    int r[4] = {1,0,0,-1};
    int c[4] = {0,1,-1,0};

    bool valid(int x, int y){
        return x>=0 && x<n && y>=0 && y<m;
    }

    void filling(vector<vector<int>>& grid){

        priority_queue<pair<int,pair<int,int>> , vector<pair<int,pair<int,int>> >, greater<pair<int,pair<int,int>>> >q;

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==1){
                    q.push({0,{i,j}});
                    grid[i][j]=0;
                }
                else grid[i][j] = 1000;
            }
        }

        while(!q.empty()){
            auto [curr_distance,point] = q.top();
            q.pop();

            auto [x,y] = point;

            if(curr_distance>grid[x][y]) continue;

            for(int k=0;k<4;k++){
                int nr = x+r[k];
                int nc = y+c[k];   

                if(valid(nr,nc) && grid[nr][nc]>curr_distance+1){
                    grid[nr][nc] = curr_distance+1;
                    q.push({curr_distance+1,{nr,nc}});
                }
            }
        }
    }

    bool bfs(vector<vector<int>>& grid, int val){

        if(grid[0][0]<val) return 0;

        vector<vector<bool>>visited(n,vector<bool>(m,0));

        queue<pair<int,int>>q;

        q.push({0,0});
        visited[0][0] = 1;
        
        while(!q.empty()){
            auto [x,y] = q.front();
            q.pop();

            for(int k=0;k<4;k++){
                int nr = x+r[k];
                int nc = y+c[k];

                if(valid(nr,nc) && grid[nr][nc]>=val && visited[nr][nc]==0){
                    if(nr==n-1 && nc==m-1) return 1;
                    q.push({nr,nc});
                    visited[nr][nc]=1;
                }
            }
        }

        return 0;
    }

    int maximumSafenessFactor(vector<vector<int>>& grid) {
        n  = grid.size();
        m = grid[0].size();

        if(grid[0][0]==1 || grid[n-1][m-1]==1) return 0;

        filling(grid);

        int start=0,end=n+m+1,ans=0;

        while(start<=end){
            int mid = start+(end-start)/2;

            if(bfs(grid,mid)){
                ans = mid;
                start = mid+1;
            }
            else{
                end = mid-1;
            }
        }

        return ans;


    }
};