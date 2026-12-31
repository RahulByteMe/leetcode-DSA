class DisjointSet{
    
    public:
    vector<int>parent,rank;
      DisjointSet(int V){
          parent.resize(V+1);
          rank.resize(V+1,0);
          for(int i=0;i<V;i++){
              parent[i]=i;
          }
        
    }
    int findUp(int node){
        if(node==parent[node]) return node;
        
        return findUp(parent[node]);
        
    }
    void unionbyrank(int u,int v){
        int up_u=findUp(u);
        int up_v=findUp(v);
        if(up_u==up_v) return;
        
        if(rank[up_v]>rank[up_u]){
            parent[up_u]=up_v;
            rank[up_v]++;
        }else if(rank[up_v]<rank[up_u]){
            parent[up_v]=up_u;
            rank[up_u]++;
        }
        else{//dono ki rank same he toh kisiko kisi se jod do
            parent[up_v]=up_u;
            rank[up_u]++;
        }
    }
};

class Solution {
public:
    int makeConnected(int n, vector<vector<int>>& c) {
         DisjointSet ds(n);
         int extraEdge=0;
         for(auto it:c){
            int n1=it[0];
            int n2=it[1];
            if(ds.findUp(n1)==ds.findUp(n2)){
                extraEdge++;
            }
            else{
                ds.unionbyrank(n1,n2);
            }
         }
         int comp=0;
         for(int i=0;i<n;i++){
            if(ds.parent[i]==i){
                comp++;
            }
         }
         int ans=comp-1;
         return extraEdge>=ans?ans:-1;
        
    }
};