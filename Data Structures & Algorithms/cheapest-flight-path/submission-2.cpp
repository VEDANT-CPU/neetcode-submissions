class Solution {
public:
    
    vector<int> BellmanFord(int N, vector<vector<int>>& flights, int src, int nodes, int k) {
        vector<int> dist(nodes, 1e9);
        dist[src] = 0;
        for(int j=0; j<=k; j++) {
            vector<int> temp = dist;
            for(int i=0; i<N; i++) {
                if(dist[flights[i][0]]!=1e9 && dist[flights[i][0]]+flights[i][2] < temp[flights[i][1]]) {
                    temp[flights[i][1]] = dist[flights[i][0]] + flights[i][2];
                }
            }
            dist = move(temp);
        }
        for(int m=0; m<dist.size(); m++) {
            if(dist[m]==1e9) dist[m] = -1;
        }
        return dist;
    }

    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        int num_flights = flights.size();

        vector<int> shortest_dist = BellmanFord(num_flights,flights,src,n, k);

        return shortest_dist[dst];
    }
};
