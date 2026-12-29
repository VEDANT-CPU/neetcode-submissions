class Solution {
public:
    bool mergeTriplets(vector<vector<int>>& triplets, vector<int>& target) {
        if(find(triplets.begin(),triplets.end(),target)!=triplets.end()) return true;
        
        int a = 0;
        int b = 0;
        int c = 0;

        for(int i=0; i<triplets.size(); i++) {
            if(triplets[i][0]>target[0] || triplets[i][1]>target[1] || triplets[i][2]>target[2]) continue;
            
            a = max(a, triplets[i][0]);
            b = max(b, triplets[i][1]);
            c = max(c, triplets[i][2]);

            if(a == target[0] && b == target[1] && c == target[2]) return true;
        }

        return false;
    }
};
