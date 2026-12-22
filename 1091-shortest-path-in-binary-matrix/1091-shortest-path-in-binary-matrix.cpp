class Solution {
public:
    vector<vector<int>>directions={{1,1},{1,0},{0,1},{-1,-1},{-1,0},{0,-1},{-1,1},{1,-1}};
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        if(m==0||n==0||grid[0][0]!=0){
            return -1;
        }
        int level=0;
        queue<pair<int,int>>q;
        q.push({0,0});
        grid[0][0]=1;
        while(!q.empty()){
            int size = q.size();

    while(size--){

        // Process current level
        auto data=q.front();
            q.pop();

            int x=data.first;
            int y=data.second;
            if(x==n-1&&y==m-1){
                return level+1;
            }
            for(auto dir:directions){

                int x_=x+dir[0];
                int y_=y+dir[1];
                if(x_<n&&y_<m&&x_>=0&&y_>=0&&grid[x_][y_]==0){
                    q.push({x_,y_});
                    grid[x_][y_]=1;
                }
            }
    }
            
            level++;
        }
    return -1;
    }
};