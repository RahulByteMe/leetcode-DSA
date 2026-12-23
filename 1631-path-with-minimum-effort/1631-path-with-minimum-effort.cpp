class Solution {
public:
     vector<vector<int>>directions={{1,0},{0,1},{-1,0},{0,-1}};
    int minimumEffortPath(vector<vector<int>>& h) {
        int n=h.size();
        int m=h[0].size();
        vector<vector<int>>dist(n,vector<int>(m,1e9));
        priority_queue<pair<int,pair<int,int>>,
         vector<pair<int,pair<int,int>>>,
          greater<pair<int,pair<int,int>>>> pq;

        pq.push({0,{0,0}});//diff,coordinates
        dist[0][0]=0;
        while(!pq.empty()){
            auto data=pq.top();
            pq.pop();
            int diff=data.first;
            int x=data.second.first;
            int y=data.second.second;
            if(x==n-1&&y==m-1)return diff;
            for(auto dir:directions){
                int x_=x+dir[0];
                int y_=y+dir[1];
                if(x_>=0&&x_<n&&y_>=0&&y_<m){
                    int n_diff=max(abs(h[x][y]-h[x_][y_]),diff);
                    if(n_diff<dist[x_][y_]){
                        dist[x_][y_]=n_diff;
                        pq.push({n_diff,{x_,y_}});
                    }
                }
                  
            }
            
        }  
    return 0;//kuch bhi return kardo
    }
};