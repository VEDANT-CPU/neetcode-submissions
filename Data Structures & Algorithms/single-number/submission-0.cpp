class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int res = 0;
//Doing XOR of all elements cancels repeated elements.
        for(int i=0; i<nums.size(); i++) {
            if(i==0) res = nums[i];
            else {
                res = res ^ nums[i];
            }
        }

        return res;
    }
};
