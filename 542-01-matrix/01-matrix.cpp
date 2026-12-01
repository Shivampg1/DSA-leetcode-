class Solution {
public:
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        int n=mat.size();
        int m=mat[0].size();
        vector<vector<int>>vis(n,vector<int>(m,0));
        vector<vector<int>>dist(n,vector<int>(m,0));
        queue<pair<pair<int,int>,int>>q;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(mat[i][j]==0){
                    vis[i][j]=1;
                    q.push({{i,j},0});
                }
            }
        }
        int dx[]={1,-1,0,0};
        int dy[]={0,0,-1,1};
        while(!q.empty()){
            int x=q.front().first.first;
            int y=q.front().first.second;
            int steps=q.front().second;
            q.pop();

            dist[x][y]=steps;
            for(int d=0;d<4;d++){
                int nx=x+dx[d];
                int ny=y+dy[d];

                if(nx>=0 && ny>=0 && nx<n && ny<m && !vis[nx][ny]){
                    vis[nx][ny]=1;
                    q.push({{nx,ny},steps+1});
                }
            }
        }
        return dist;
    }
}; 