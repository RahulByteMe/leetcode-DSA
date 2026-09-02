class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        vector<vector<int>>ans;
        int n=points.size();
        int m=points[0].size();
        priority_queue<pair<double,pair<int,int>>>pq;
        int xo=0;
        int yo=0;
        for (auto p : points) {
            int x = p[0];
            int y = p[1];

            double dist = sqrt(pow(x - xo, 2) + pow(y - yo, 2));
            pq.push({dist,{x,y}});
            if(pq.size()>k)
             pq.pop();
        }
        while(!pq.empty()){
            auto [dist, pos] = pq.top();
            pq.pop();

            
           ans.push_back({pos.first, pos.second});

        }
        return ans;
    }
};