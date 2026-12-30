class DSU{
public:
    vector<int>parent, rank;
    int component;
    DSU(int n){
        parent.resize(n);
        for(int i = 0;i<n;i++) parent[i] = i;
        rank.resize(n,0);
        component = n;
    }
    int Find(int node){
        return parent[node] == node? node:parent[node] = Find(parent[node]);
    }
    void UnionByRank(int u , int v){
        int pu = Find(u);
        int pv = Find(v);
        if(pu == pv ) return;
        if(rank[pu] > rank[pv]){
            parent[pv] = pu;
        }else if (rank[pu] < rank[pv]){
            parent[pu] = pv;
        }else{
            parent[pv] = pu;
            rank[pu]++;
        }
        component--;
    }
};
class Solution {
public:
    int countComponents(int n, vector<vector<int>>& edges) {
        DSU dsu(n);
        for(auto& edge : edges){
            dsu.UnionByRank(edge[0], edge[1]);
        }
        return dsu.component;
    }
    
};
