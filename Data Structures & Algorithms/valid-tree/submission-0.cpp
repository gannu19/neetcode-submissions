class Solution {
public:
    bool dfs(int node, int parent, vector<vector<int>>&graph, vector<bool>&visited){
        visited[node] = true;
        for(int v : graph[node]){
            if(!visited[v]){
                if(dfs(v,node, graph, visited )) return true;
            }else if(parent != v){
                return true;
            }
        }
        return false;
    }
    bool validTree(int n, vector<vector<int>>& edges) {
        vector<vector<int>>graph(n);
        for(auto& edge : edges){
            int u = edge[0];
            int v = edge[1];
            graph[u].push_back(v);
            graph[v].push_back(u);
        }
        vector<bool>visited(n , false);
        if(dfs(0, -1, graph, visited)) return false;
        for(bool v : visited){
            if(!v) return false;
        }
        return true;
    }
};
