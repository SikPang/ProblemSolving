class Solution {
public:
    vector<bool> prefixesDivBy5(vector<int>& nums) {
        vector<bool> answer(nums.size());
        int num = 0;

        for (int i=0; i<nums.size(); ++i){
            num = ((num << 1) | nums[i]) % 5;
            answer[i] = num % 5 == 0;
        }
        return answer;
    }
};