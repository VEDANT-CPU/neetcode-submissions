class Solution {
public:
    int manhattanDist(vector<int>& src,vector<int>& dest) {
        return abs(src[0]-dest[0]) + abs(src[1]-dest[1]);
    }
    
    int minCostConnectPoints(vector<vector<int>>& points) {
       int ans = 0;
       int N = points.size();
       set<vector<int>> mst;

        map<vector<int>,int>key_values;
        for(auto point : points) {
            key_values[point] = INT_MAX;
        }
        key_values[points[0]] = 0;
        mst.insert(points[0]);
        vector<int> src = points[0];

       while(mst.size() != N) {
            for(int j=0;j<(int)points.size();j++) {
                
                    key_values[points[j]] = min(manhattanDist(src,points[j]),key_values[points[j]]);
                
            }

            int min_key = INT_MAX;
            vector<int> vec={};
            for(auto point : points) {
                if(!mst.contains(point)) {
                    if(key_values[point]<min_key) {
                        min_key=key_values[point];
                        vec = point;
                    }
                }
            }
            ans += min_key;
            mst.insert(vec);
            src = vec;
       }

       return ans; 
    }
};
