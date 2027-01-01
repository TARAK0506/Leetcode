class Solution {
private:
    void dfs(int node, vector<vector<int>>& isConnected,
             vector<bool>& isVisited) {
        isVisited[node] = true;
        for (int u = 0; u < isConnected.size(); u++) {
            if (isConnected[node][u] == 1 && !isVisited[u]) {
                dfs(u, isConnected, isVisited);
            }
        }
    }

public:
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n = isConnected.size(), cntProvinces = 0;
        vector<bool> isVisited(n, false);
        for (int V = 0; V < n; V++) {
            if (!isVisited[V]) {
                cntProvinces += 1;
                dfs(V, isConnected, isVisited);
            }
        }
        return cntProvinces;
    }
};