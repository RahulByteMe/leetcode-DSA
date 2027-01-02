class Solution {
public:
    int timer = 1;

    void dfs(int node, int parent, vector<int>& tin,
             vector<int>& low, vector<vector<int>>& adj,
             vector<vector<int>>& bridges) {

        tin[node] = low[node] = timer++;

        for (auto it : adj[node]) {

            if (it == parent) continue;

            if (tin[it] == 0) {
                dfs(it, node, tin, low, adj, bridges);

                low[node] = min(low[node], low[it]);

                if (low[it] > tin[node]) {
                    bridges.push_back({node, it});
                }
            }
            else {
                low[node] = min(low[node], tin[it]);
            }
        }
    }

    vector<vector<int>> criticalConnections(
        int n, vector<vector<int>>& connections) {

        vector<vector<int>> adj(n);

        for (auto it : connections) {
            int u = it[0];
            int v = it[1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        vector<int> tin(n, 0);
        vector<int> low(n, 0);
        vector<vector<int>> bridges;

        for (int i = 0; i < n; i++) {
            if (tin[i] == 0) {
                dfs(i, -1, tin, low, adj, bridges);
            }
        }

        return bridges;
    }
};