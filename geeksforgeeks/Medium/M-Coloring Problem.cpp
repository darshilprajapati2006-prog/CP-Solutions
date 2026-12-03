class Solution {
public:
    bool isSafe(int node, int col, vector<int>& color,
                vector<vector<int>>& adj) {

        for (int nei : adj[node]) {
            if (color[nei] == col)
                return false;
        }

        return true;
    }

    bool solve(int node, int n, int m, vector<int>& color,
               vector<vector<int>>& adj) {

        if (node == n)
            return true;

        for (int col = 1; col <= m; col++) {

            if (isSafe(node, col, color, adj)) {

                color[node] = col;

                if (solve(node + 1, n, m, color, adj))
                    return true;

                // Backtrack
                color[node] = 0;
            }
        }

        return false;
    }

    bool graphColoring(vector<vector<int>>& adj, int m) {
        int n = adj.size();

        vector<int> color(n, 0);

        return solve(0, n, m, color, adj);
    }
};