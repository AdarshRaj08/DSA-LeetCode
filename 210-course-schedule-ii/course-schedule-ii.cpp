class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        int v = numCourses;
        vector<vector<int>>adj(v);
        vector<int>indegree(v,0);
        queue<int>q;
        vector<int>ans;


        for(int i=0; i<prerequisites.size(); i++){
            int first = prerequisites[i][0];
            int second = prerequisites[i][1];
            adj[first].push_back(second);
        }

        for(int i=0; i<v; i++){
            for(int &u : adj[i]){
                indegree[u]++;
            }
        }

        for(int i=0; i<v; i++){
            if(indegree[i] == 0){
                q.push(i);
            }
        }

        while(!q.empty()){
            int elem = q.front();
            q.pop();

            ans.push_back(elem);

            for(int &u : adj[elem]){
                indegree[u]--;

                if(indegree[u] == 0){
                    q.push(u);
                }
            }
        }

        if(ans.size() == v){
            reverse(ans.begin(),ans.end());
            return ans;
        }
        return {};


    }
};