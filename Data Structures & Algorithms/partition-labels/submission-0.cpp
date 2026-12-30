class Solution {
public:
    vector<int> partitionLabels(string s) {
        vector<int> res;
        unordered_map<char,int>map_1;
        unordered_map<char,int>map_2;
        unordered_set<char> seen;
        vector<char> ordered_unique;

        for(int i=0; i<s.size(); i++) {
            if (seen.insert(s[i]).second) {
                ordered_unique.push_back(s[i]);
            }
            if(!map_1.contains(s[i])) {
                map_1[s[i]] = i;
            }
        }

        for(int i=0; i<s.size(); i++) {
            map_2[s[i]] = i;
        }

        for(const auto& x : ordered_unique) {
            if(!res.empty()) {
                if(map_1[x]<res.back() && res.back()<map_2[x]) {
                    res.back() = map_2[x];
                }else if(map_1[x]>res.back()) {
                    res.push_back(map_2[x]);
                }
            }else {
                res.push_back(map_2[x]);
            }
        }

        for(int j=res.size()-1; j>0; j--) {
            res[j] -= res[j-1];
        }
        res[0] += 1;
        return res;
    }
};
