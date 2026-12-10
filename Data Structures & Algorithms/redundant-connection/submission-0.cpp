class Solution {
public:
bool bfs (int u, int target, map<int, vector<int>>& adj) {
    queue<int> q;
    q.push(u);
    set<int> st;
    st.insert(u);
    while (!q.empty()) {
        int u = q.front(); q.pop(); 
        for (auto v: adj[u]) {
            if (v == target) {
                return true;
            } else if (!st.count(v)) {
                q.push(v);
                st.insert(v);
            }
        }
    }
    return false;
}
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n = edges.size();
        map<int, vector<int>> adj;

        for (int i = 0; i < n; i++) {
            int u = edges[i][0], v = edges[i][1];
            if (bfs(u, v, adj)) {
                return {u,v};
            } else {
                adj[u].push_back(v);
                adj[v].push_back(u);
            }
        }
    return {};
        
    }
};