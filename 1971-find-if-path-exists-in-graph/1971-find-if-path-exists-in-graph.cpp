class Solution {
public:
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {

        // Create adjacency list
        vector<vector<int>> adj(n);

        for(int i = 0; i < edges.size(); i++) {
            int u = edges[i][0];
            int v = edges[i][1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        // BFS
        queue<int> q;
        vector<bool> visited(n, 0);

        q.push(source);
        visited[source] = 1;

        while(!q.empty()) {

            int node = q.front();
            q.pop();

            if(node == destination) {
                return true;
            }

            for(int j = 0; j < adj[node].size(); j++) {

                if(!visited[adj[node][j]]) {

                    visited[adj[node][j]] = 1;
                    q.push(adj[node][j]);
                }
            }
        }

        return false;
    }
};