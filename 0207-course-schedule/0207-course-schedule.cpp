class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& nums) {
        queue<int>q;
        vector<int>in(numCourses,0);
        vector<vector<int>>adj(numCourses);
        vector<int>ans;
        for(int i=0;i<nums.size();i++){
            int u=nums[i][0];
            int v=nums[i][1];
            in[u]++;
            adj[v].push_back(u);

        }
        for(int i=0;i<in.size();i++){
            if(in[i]==0)
            q.push(i);
        }
        while(!q.empty()){
            int node=q.front();
            q.pop();
            ans.push_back(node);
            for(auto it:adj[node]){
                in[it]--;
                if(in[it]==0)
                q.push(it);
            }


        }
        if(ans.size()==numCourses){
            return true;
        }
        else{
            return false;
        }

    }
};