class Solution {
public:
    vector<vector<int>>directions={{1,0},{0,1},{-1,0},{0,-1}};
    int swimInWater(vector<vector<int>>& grid) {
        int n= grid.size();
        int m=grid[0].size();
        vector<vector<int>>dist(n,vector<int>(m,1e9));
        priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,greater<pair<int,pair<int,int>>>>q;
        q.push({0,{0,0}}); //{water_level, {row, col}}
        dist[0][0]=grid[0][0];;
        while(!q.empty()){
            auto data=q.top();
            q.pop();
            int x=data.second.first;
            int y=data.second.second;
            for(auto dir:directions){
                int x_=x+dir[0];
                int y_=y+dir[1];
                if(x_>=0&&x_<n&&y_>=0&&y_<m){
                    
                        int newDist = max(dist[x][y], grid[x_][y_]);
                        if(newDist < dist[x_][y_]){
                            dist[x_][y_]=newDist;
                             q.push({newDist,{x_,y_}});;
                }
                       
                    
                }
            }

        }

        return dist[n-1][m-1];
    }
};