class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        vector<vector<pair<int,int>>>edges(n+1);
        for(auto time :times){
            int u = time[0];
            int v = time[1];
            int wt = time[2];
            edges[u].push_back({v, wt});
            //edges[v].push_back({u, wt});
        }
        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>>pq;
        vector<int>dist(n+1, INT_MAX);
        dist[k] = 0;
        pq.push({0, k});
        while(!pq.empty()){
            auto [ wt, node] = pq.top();
            pq.pop();
            if(wt > dist[node]) continue;
            for(auto nbr : edges[node]){
                int v = nbr.first;
                int w = nbr.second;
                if(dist[v] > dist[node]+ w){
                    dist[v] = dist[node]+w;
                    pq.push({dist[v], v});
                }
            }
        }
        int minTime = -1;
        for(int i = 1;i<=n;i++){
            if(dist[i] == INT_MAX) return -1;
            minTime = max(minTime, dist[i]);
        }
        return minTime;
    }
};
