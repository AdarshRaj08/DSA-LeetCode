class Solution {
public:
    // using bfs going to solve{
    bool bfs(int curr, int col, vector<int>&colour, vector<vector<int>>&adj){
        colour[curr] = col;

        for(int &u : adj[curr]){
            if(colour[u] == colour[curr]){
                return false;
            }
            else if(colour[u] == -1){
                int col_u = 1 - col;
                if(!bfs(u,col_u, colour, adj)){
                    return false;
                }
            }
        }
        return true;
    }
    bool isBipartite(vector<vector<int>>& adj) {
        int v = adj.size();
        vector<int>colour(v,-1);
        int col = 0;

        for(int i=0; i<v; i++){
            if(colour[i] == -1){
                if(!bfs(i,col,colour,adj)){
                    return false;
                }
            }
        }
        return true;
        
    }
};