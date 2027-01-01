class Solution {
private:
    void dfs(int node, vector<vector<int>>& adjList, vector<bool>& isVisited) {
        isVisited[node] = true;

        for (auto& u : adjList[node]) {
            if (!isVisited[u]) {
                dfs(u, adjList, isVisited);
            }
        }
    }

public:
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n = isConnected.size(), cntProvinces = 0;
        vector<vector<int>> adjList(n);
        for (int row = 0; row < n; row++) {
            for (int col = 0; col < n; col++) {
                if (isConnected[row][col] == 1) {
                    adjList[row].emplace_back(col);
                    adjList[col].emplace_back(row);
                }
            }
        }
        vector<bool> isVisited(n, false);
        for (int V = 0; V < n; V++) {
            if (!isVisited[V]) {
                cntProvinces += 1;
                dfs(V, adjList, isVisited);
            }
        }
        return cntProvinces;
    }
};