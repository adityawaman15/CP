// Problem: Python Solution
// Platform: geeksforgeeks
// Language: unknown
// Verdict: Accepted
// URL: https://www.geeksforgeeks.org/problems/shortest-path-in-undirected-graph-having-unit-distance/1
// Solved on: 2026-12-17T18:22:59.624Z

class Solution {
  public:
    int shortestPath(vector<vector<int>> &adj, int src, int dest) {
        if(src == dest){
            return 0;
        }
        queue<int> q;
        unordered_map<int, bool> visited;
        q.push(src);
        visited[src] = true;
        vector<int> parent (adj.size(),-1);
        
        while(!q.empty()){
            int front = q.front();
            q.pop();
            
            for(auto i: adj[front]){
                if(!visited[i]){
                    q.push(i);
                    visited[i] = true;
                    parent[i] = front;
                }
            }
        }
        
        int path = 0;
        
        if(parent[dest] == -1){
            return -1;
        }
        else{
            int curr = dest;
            while(curr != src){
                curr = parent[curr];
                path++;
            }
           
            return path;
            
        }
        
        
    }
};
