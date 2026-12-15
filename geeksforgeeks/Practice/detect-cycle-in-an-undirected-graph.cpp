// Problem: Undirected Graph Cycle
// Platform: geeksforgeeks
// Language: unknown
// Verdict: Accepted
// URL: https://www.geeksforgeeks.org/problems/detect-cycle-in-an-undirected-graph/1
// Solved on: 2026-12-15T10:08:07.932Z

class Solution {
  public:
  

    bool Detect_cycle_with_BFS( vector<vector<int>> &adj, unordered_map<int,bool> &visited, int Node){
        
        unordered_map<int,int> parent;
        queue<int> q;
        
        q.push(Node);
        visited[Node] = 1;
        parent[Node] = -1;
        
        while(!q.empty()){
            int frontNode = q.front();
            q.pop();
            
            for(auto neigbour:adj[frontNode]){
                if(visited[neigbour] && neigbour != parent[frontNode]){
                    return true;
                }
                else if(!visited[neigbour]){
                    visited[neigbour] = 1;
                    parent[neigbour] = frontNode;
                    q.push(neigbour);
                }
            }
            
        }
        return false;
    }
    bool isCycle(vector<vector<int>>& adj) {
        
        unordered_map<int, bool> visited;
        for(int i = 0; i < adj.size();i++){
            if(!visited[i]){
             if(Detect_cycle_with_BFS(adj,visited,i)){
                return true;
               }
            }
        }
        
        return false;
        
        
    }
};