class DSU{
public:
    vector<int>parent, rank;
    int component ;
    DSU(int n){
        parent.resize(n);
        rank.resize(n, 0);
        for(int i = 0;i<n;i++){
            parent[i] = i;
        }
        component = n;
    }
    int Find(int node){
        return node == parent[node]?node:parent[node] = Find(parent[node]);
    }
    bool Union(int u, int v){
        int pu = Find(u);
        int pv = Find(v);
        if(pu == pv ) return false;
        if(rank[pu] > rank[pv]){
            parent[pv] = pu;
        }else if(rank[pu] < rank[pv]){
            parent[pu] = pv;
        }else{
            parent[pv] = pu;
            rank[pu]++;

        }
        component--;
        return true;
    }

};
class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        int n = points.size();
        vector<tuple<int,int,int>>edges(n);
        for(int i = 0;i<n;i++){
            for(int j = 0;j<n;j++){
                if(i == j) continue;
                int dist = abs(points[i][0]-points[j][0])+abs(points[i][1]-points[j][1]);
                edges.push_back({dist, i , j});
                edges.push_back({dist, j , i});
            }
        }
        sort(edges.begin(), edges.end());
        DSU dsu(n);
        int minCost = 0;
        for(auto &edge : edges){
            int wt = get<0>(edge);
            int u = get<1>(edge);
            int v = get<2>(edge);
            if(dsu.Find(u) ==dsu.Find(v)) continue;
            else{
                minCost += wt;
                dsu.Union(u, v);
            }
        }
        if(dsu.component != 1) return 0;
        return minCost;
    }
};
