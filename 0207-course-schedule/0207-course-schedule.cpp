class Solution {
public:

bool DetectCycle(int node , vector<vector<int>>&adj , vector<bool> &path , vector<bool>&visited){
         visited[node] = 1;
         path[node] = 1;
          for(int j=0;j<adj[node].size() ; j++){
                  if(path[adj[node] [j]])
                    return 1;
                  if(!visited[adj[node][j]] && DetectCycle(adj[node][j], adj, path , visited))
                  return 1;
   
      }

       path[node] =0;
    return 0;
}

    // detect cycle in directed graph 
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
    
        vector<vector<int>> adj(numCourses);
        for(int i = 0; i < prerequisites.size(); i++) {
            int u = prerequisites[i][1];
            int v = prerequisites[i][0];
            adj[u].push_back(v); // Building the graph
        }
        vector<bool> path(numCourses, 0);
        vector<bool> visited(numCourses, 0);
        
        for(int i = 0; i < numCourses; i++){
            if(!visited[i] && DetectCycle(i, adj, path , visited))
                return 0; 
        }
        return 1;
    }
};