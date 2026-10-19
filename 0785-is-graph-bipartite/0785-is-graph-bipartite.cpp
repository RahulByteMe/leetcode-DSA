class Solution {
public:
    bool color(int i, vector<vector<int>>& graph,
               vector<int>& vis, int c) {

        vis[i] = c;  // Current node ko colour assign karo

        for (auto it : graph[i]) {

            if (vis[it] == -1) {
                // Neighbour ko opposite colour do
                if (!color(it, graph, vis, 1 - c)) {
                    return false;
                }
            }
            else if (vis[it] == c) {
                // Adjacent nodes ka same colour
                return false;
            }
        }

        return true;
    }

    bool isBipartite(vector<vector<int>>& graph) {

        int n = graph.size();
        vector<int> vis(n, -1);

        for (int i = 0; i < n; i++) {

            if (vis[i] == -1) {

                if (!color(i, graph, vis, 0)) {
                    return false;
                }
            }
        }

        return true;
    }
};