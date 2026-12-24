class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int subarray_sum = 0;
        int max_sum = 0;
        for(int i=0; i<nums.size(); i++) {
            if(subarray_sum + nums[i] > 0) {
                subarray_sum += nums[i];
            }else {
                subarray_sum = 0;
            }
            max_sum = max(max_sum, subarray_sum);
        }

        if(max_sum == 0) {
            max_sum = *max_element(nums.begin(),nums.end());
        }

        return max_sum;
    }
};
