// Problem: Rat in Maze
// Platform: geeksforgeeks
// Language: unknown
// Verdict: Accepted
// URL: https://www.geeksforgeeks.org/problems/rat-in-a-maze-problem/1
// Solved on: 2026-12-12T10:38:56.639Z

class Solution {
  public:
  
  
    bool isSafe(int newx, int newy, vector<vector<bool>> &visited,vector<vector<int>> &arr, int n){
        if((newx >= 0 && newx < n) && (newy >= 0 && newy < n) && visited[newx][newy] != 1 &&arr[newx][newy] == 1){
            return true;
        }
        return false;
    }
    void solve(int x, int y, vector<vector<int>> &arr, int n, vector<string> &ans,  vector<vector<bool>> &visited, string path){
        
    
    if(x == n-1 && y == n-1){
            ans.push_back(path);
            return;
    }
    
    //4 movement
    
    //Down
    if(isSafe(x+1,y,visited,arr,n)){
        visited[x][y] = 1;
        solve(x+1,y,arr,n,ans,visited,path + 'D');
        visited[x][y] = 0;
        
    }
    
    //Left
    if(isSafe(x,y-1,visited,arr,n)){
        visited[x][y] = 1;
        solve(x,y-1,arr,n,ans,visited,path + 'L');
        visited[x][y] = 0;
        
    }
    
    //Right
    if(isSafe(x,y+1,visited,arr,n)){
        visited[x][y] = 1;
        solve(x,y+1,arr,n,ans,visited,path + 'R');
        visited[x][y] = 0;
        
    }
    
    //Up
    if(isSafe(x-1,y,visited,arr,n)){
        visited[x][y] = 1;
        solve(x-1,y,arr,n,ans,visited,path + 'U');
        visited[x][y] = 0;
    }
        
    }
    
    
    vector<string> ratInMaze(vector<vector<int>>& maze) {
        
       if(maze[0][0] == 0){
           vector<string> ans;
           return ans;
       }
        int n = maze.size();
       vector<string> ans;
       vector<vector<bool>> visited(n,vector<bool> (n,0));
       string path = "";
       
       
       solve(0,0,maze,n,ans,visited,path);
       return ans;
    }
};