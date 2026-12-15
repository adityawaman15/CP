// Problem: Undirected Graph Cycle
// Platform: geeksforgeeks
// Language: unknown
// Verdict: Accepted
// URL: https://www.geeksforgeeks.org/problems/detect-cycle-in-an-undirected-graph/1
// Solved on: 2026-12-15T10:24:53.535Z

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
    
    bool Detect_cycle_with_DFS(vector<vector<int>> &adj, unordered_map<int,bool> &visited, int Node, unordered_map<int,int> &parent){
        
        visited[Node] = true;
        
        for(auto neigbour: adj[Node]){
            if(!visited[neigbour]){
                parent[neigbour] = Node;
                bool aage = Detect_cycle_with_DFS(adj,visited,neigbour,parent);
                if(aage){
                    return true;
                }
            }
            else if(neigbour != parent[Node]){
                return true;
            }
        }
        
        return false;
    }
    bool isCycle(vector<vector<int>>& adj) {
        
        unordered_map<int, bool> visited;
        unordered_map<int,int> parent;
        for(int i = 0; i < adj.size();i++){
            if(!visited[i]){
             if(Detect_cycle_with_DFS(adj,visited,i,parent)){
                return true;
               }
            }
        }
        
        return false;
        
        
    }
};