class Solution {
public:
    vector<int> parent, size;

    int findUPar(int node) {
        if(parent[node] == node) return node;
        return parent[node] = findUPar(parent[node]);
    }

    void unionBySize(int u, int v) {
        int ulp_u = findUPar(u);
        int ulp_v = findUPar(v);

        if(ulp_u == ulp_v) return;

        if(size[ulp_u] < size[ulp_v]) {
            parent[ulp_u] = ulp_v;
            size[ulp_v] += size[ulp_u];
        }
        else {
            parent[ulp_v] = ulp_u;
            size[ulp_u] += size[ulp_v];
        }
    }

    int removeStones(vector<vector<int>>& stones) {
        int n = stones.size();
        int offset = 10001;

        parent.resize(20002);
        size.resize(20002, 1);

        for(int i = 0; i < 20002; i++) {
            parent[i] = i;
        }

        unordered_set<int> nodes;

        for(auto it : stones) {
            int row = it[0];
            int col = it[1] + offset;

            unionBySize(row, col);

            nodes.insert(row);
            nodes.insert(col);
        }

        int components = 0;

        for(auto node : nodes) {
            if(findUPar(node) == node) {
                components++;
            }
        }

        return n - components;
    }
};