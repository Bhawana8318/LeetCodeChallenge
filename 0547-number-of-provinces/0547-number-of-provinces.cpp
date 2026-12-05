class Solution {
public:
    int findCircleNum(vector<vector<int>>& isConnected) {

        int n = isConnected.size();

        vector<bool> visited(n, 0);
        int provinces = 0;

        // Traverse all cities
        for(int i = 0; i < n; i++) {

            if(!visited[i]) {

                provinces++;

                // BFS initialization
                queue<int> q;
                q.push(i);
                visited[i] = 1;

                while(!q.empty()) {

                    int node = q.front();
                    q.pop();

                    // Check all cities
                    for(int j = 0; j < n; j++) {

                        if(isConnected[node][j] == 1 && !visited[j]) {

                            visited[j] = 1;
                            q.push(j);
                        }
                    }
                }
            }
        }

        return provinces;
    }
};