class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        map<int,int> Mymap;
        int maximum = *max_element(hand.begin(), hand.end());

        for(int i=0; i<hand.size(); i++) {
            Mymap[hand[i]]++;
        }

        if(hand.size() % groupSize != 0) return false;
        int groups = hand.size() / groupSize;
        bool res = true;
        
        for(int j=0; j<groups; j++) {
            int grp_ele = 0;
            int prev = -1;
            for(auto& [key, value] : Mymap) {
                if(grp_ele == groupSize) break;
                if(prev != -1 && key != prev+1) {
                    res = false;
                    break;
                }

                if(value > 0) {
                    value--;
                    grp_ele++;
                    prev = key;
                }

                if(key == maximum && grp_ele < groupSize) {
                    res = false;
                }
            }
            if(res == false) break;
        }

        return res;
    }
};
