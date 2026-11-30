class Solution {
public:
    const int MOD = 1e9 + 7;

    int dfs(int node, int v, vector<vector<int>>& adj, vector<int>& dp) {
        if (node == v)
            return 1;

        if (dp[node] != -1)
            return dp[node];

        long long ways = 0;

        for (int nei : adj[node]) {
            ways = (ways + dfs(nei, v, adj, dp)) % MOD;
        }

        return dp[node] = ways;
    }

    int countPaths(vector<vector<int>>& adj, int u, int v) {
        int n = adj.size();
        vector<int> dp(n, -1);

        return dfs(u, v, adj, dp);
    }
};