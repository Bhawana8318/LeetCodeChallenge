
class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {

        // Step 1: Create adjacency list
        vector<vector<pair<int,int>>> adj(n + 1);

        for(auto &t : times) {
            int u = t[0];
            int v = t[1];
            int w = t[2];

            adj[u].push_back({v, w});
        }

        // Step 2: Distance array
        vector<int> dist(n + 1, INT_MAX);

        // Min heap: {distance, node}
        priority_queue<
            pair<int,int>,
            vector<pair<int,int>>,
            greater<pair<int,int>>
        > pq;

        // Step 3: Initialize source
        dist[k] = 0;
        pq.push({0, k});

        // Step 4: Dijkstra
        while(!pq.empty()) {

            int d = pq.top().first;
            int node = pq.top().second;
            pq.pop();

            // Skip outdated entries
            if(d > dist[node])
                continue;

            for(auto &it : adj[node]) {

                int adjNode = it.first;
                int weight = it.second;

                if(d + weight < dist[adjNode]) {

                    dist[adjNode] = d + weight;

                    pq.push({dist[adjNode], adjNode});
                }
            }
        }

        // Step 5: Find maximum shortest distance
        int ans = 0;

        for(int i = 1; i <= n; i++) {

            if(dist[i] == INT_MAX)
                return -1;

            ans = max(ans, dist[i]);
        }

        return ans;
    }
};
