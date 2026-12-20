class Solution {
public:
    vector<int>parent;
    vector<int>rank;
    void union_dsu(int x, int y, vector<int>&parent, vector<int>&rank,int& component){
        int x_parent = find(x, parent);
        int y_parent = find(y, parent);

        if(x_parent == y_parent){
            return;
        }

        component -= 1;

        if(rank[x_parent] > rank[y_parent]){
            parent[y_parent] = x_parent;
        }

        else if(rank[x_parent] < rank[y_parent]){
            parent[x_parent] = y_parent;
        }
        else{
            parent[x_parent] = y_parent;
            rank[y_parent]++;
        }
    }

    int find(int i, vector<int>&parent){
        if(i == parent[i]){
            return i;
        }
        return parent[i] = find(parent[i], parent);
    }


    int makeConnected(int n, vector<vector<int>>& connections) {

        if(connections.size() < n-1){
            return -1;
        }
        parent.resize(n);
        rank.resize(n,0);

        // make parent
        for(int i=0; i<n; i++){
            parent[i] = i;
        }

        int component = n;

        for(int i=0; i<connections.size(); i++){
            int first = connections[i][0];
            int second = connections[i][1];
            union_dsu(first, second, parent, rank, component);
        }
        
        return component-1;
    }
};