class Solution {
public:
    vector<int> minPath(int src, vector<vector<pair<int,int>>>& al, int N) {
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> pq;
        vector<int> dist(N, 1e9);
        dist[src]=0;
        pq.push({0, src});

        while(!pq.empty()) {
            int node = pq.top().second;
            int dis = pq.top().first;
            pq.pop();

            for(auto it : al[node]) {
                int adjNode = it.second;
                int edgeWeight = (it.first>dis) ? it.first : dis;
                
                if(edgeWeight < dist[adjNode]) {
                    dist[adjNode] = edgeWeight;
                    pq.push({dist[adjNode],adjNode});
                }
            }
        }
        return dist;
    }
    
    int swimInWater(vector<vector<int>>& grid) {
        int n = grid.size();
        vector<vector<pair<int,int>>> al(n*n);
        int max_ele = 0;

        const int dr[4] = {1, -1, 0, 0};
        const int dc[4] = {0, 0, -1, 1};

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                int cell_id = i * n + j;
                for (int d = 0; d < 4; d++) {
                    int ni = i + dr[d];
                    int nj = j + dc[d];
                    if (ni >= 0 && ni < n && nj >= 0 && nj < n) {
                        al[cell_id].push_back({max(grid[ni][nj],grid[i][j]), ni*n + nj});
                    }
                }
            }
        }


        vector<int>dist = minPath(0, al, n*n);
        return dist[(n-1)*n + (n-1)];
    }
};
