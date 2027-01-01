class Solution {
public:
    bool checkValidString(string s) {
        int leftMin = 0, leftMax = 0;

        for(auto x : s) {
            if(x == '(') {
                leftMin++;
                leftMax++;
            }else if(x == ')') {
                leftMin--;
                if(leftMin < 0) leftMin = 0;
                leftMax--;
            }else {
                leftMin--;
                if(leftMin < 0) leftMin = 0;
                leftMax++;
            }

            if(leftMax < 0) return false;
        }
        return leftMin == 0;
    }
};
