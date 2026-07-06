class Solution {
public:
    vector<int> findOrder(int v, vector<vector<int>>& adj) {
        vector<int> ans;
        vector<int> Indeg(v, 0);

        // 1. Corrected Indegree calculation from Edge List
        for(int i = 0; i < adj.size(); i++){
            int u = adj[i][0]; // destination node
            Indeg[u]++;
        }

        // 2. Push all nodes with zero indegree into queue
        queue<int> q;
        for(int i = 0; i < v; i++){
            if(Indeg[i] == 0)
                q.push(i);
        }

        // 3. Process queue (Neighbor reduction MUST be inside this loop)
        while(!q.empty()){
            int node = q.front();
            q.pop();
            ans.push_back(node);

            // 4. Look through the edge list to find neighbors of 'node'
            for(int j = 0; j < adj.size(); j++){
                if(adj[j][1] == node) { // If 'node' is the prerequisite source
                    int neighbor = adj[j][0];
                    Indeg[neighbor]--;
                    
                    if(Indeg[neighbor] == 0)
                        q.push(neighbor);
                }
            }
        }

        // 5. If a cycle exists, topological sort is impossible
        if(ans.size() == v) return ans;
        return {};
    }
};