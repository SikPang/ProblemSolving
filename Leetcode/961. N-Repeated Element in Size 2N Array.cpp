class Solution {
public:
    int repeatedNTimes(vector<int>& nums) {
        array<int, 10001> arr{};

        for (int i=0; i<nums.size(); ++i){
            ++arr[nums[i]];
        }

        for (int i=0; i<arr.size(); ++i){
            if (arr[i] == nums.size() / 2) return i;
        }
        return -1;
    }
};