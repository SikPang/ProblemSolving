class Solution {
public:
    int largestSumAfterKNegations(vector<int>& nums, int k) {
        sort(nums.begin(), nums.end());

        for (int i=0; i<nums.size(); ++i){
            if (k == 0 || nums[i] >= 0) break;

            nums[i] *= -1;
            --k;
        }

        sort(nums.begin(), nums.end());

        k %= 2;
        if (k == 1){
            nums[0] *= -1;
        }

        int sum = 0;
        for (int i=0; i<nums.size(); ++i){
            sum += nums[i];
        }
        return sum;
    }
};