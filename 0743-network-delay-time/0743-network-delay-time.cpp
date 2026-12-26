class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int m) {
        vector<int>dist(n+1,1e9);
        vector<pair<int,int>> adj[n+1];
        for(auto it:times){
            int u=it[0];
            int v=it[1];
            int wt=it[2];
            adj[u].push_back({v,wt});

        }
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>q;
        q.push({0,m});
        dist[m]=0;
        while(!q.empty()){
            auto d=q.top();
            q.pop();
            int wt=d.first;
            int node=d.second;
            if(wt > dist[node]) continue;
            for(auto k:adj[node]){
                int i=k.first;
                int j=k.second;
                if(dist[node]!=1e9&&dist[node]+j<dist[i]){
                    dist[i]=dist[node]+j;
                    q.push({dist[i],i});
                }
                
            }
        }
        int ans=0;
        for(int i=1;i<n+1;i++){
            if(dist[i]==1e9) return -1;
            ans=max(ans,dist[i]);
        }
        
        return ans;
        
    }
};