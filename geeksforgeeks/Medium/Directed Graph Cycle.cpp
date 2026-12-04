
class Solution {
public:
    bool dfs(int node, vector<vector<int>>& adj,
             vector<int>& vis, vector<int>& pathVis) {

        vis[node] = 1;
        pathVis[node] = 1;

        for (int nei : adj[node]) {

            if (!vis[nei]) {
                if (dfs(nei, adj, vis, pathVis))
                    return true;
            }
            else if (pathVis[nei]) {
                return true;
            }
        }

        pathVis[node] = 0;
        return false;
    }

    bool isCyclic(vector<vector<int>>& adj) {
        int V = adj.size();

        vector<int> vis(V, 0);
        vector<int> pathVis(V, 0);

        for (int i = 0; i < V; i++) {
            if (!vis[i]) {
                if (dfs(i, adj, vis, pathVis))
                    return true;
            }
        }

        return false;
    }
};
