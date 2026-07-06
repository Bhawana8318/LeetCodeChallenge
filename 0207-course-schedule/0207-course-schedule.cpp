class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        // 1. Build a fast adjacency list and track initial indegrees
        vector<vector<int>> adj(numCourses);
        vector<int> indegree(numCourses, 0);
        
        for (int i = 0; i < prerequisites.size(); i++) {
            int course = prerequisites[i][0];
            int prereq = prerequisites[i][1];
            adj[prereq].push_back(course);  // Connection: prereq -> course
            indegree[course]++;
        }
        
        // 2. Put all courses requiring zero prerequisites in the queue
        queue<int> q;
        for (int i = 0; i < numCourses; i++) {
            if (indegree[i] == 0) {
                q.push(i);
            }
        }
        
        // 3. Process the queue using Kahn's algorithm
        int completedCoursesCount = 0;
        while (!q.empty()) {
            int node = q.front();
            q.pop();
            completedCoursesCount++;
            
            // Reduce dependency counts for neighboring courses
            for (int i = 0; i < adj[node].size(); i++) {
                int neighbor = adj[node][i];
                indegree[neighbor]--;
                
                if (indegree[neighbor] == 0) {
                    q.push(neighbor);
                }
            }
        }
        
        // If we processed all courses, no cycle exists!
        return completedCoursesCount == numCourses;
    }
};