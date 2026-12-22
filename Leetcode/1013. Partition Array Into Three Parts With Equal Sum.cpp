class Solution {

public:
    bool canThreePartsEqualSum(vector<int>& arr) {
        long sum = 0;

        for (int i=0; i<arr.size(); ++i){
            sum += arr[i];
        }
        if (sum % 3 != 0) return false;

        int target = sum / 3;
        long cur = 0;
        int count = 0;

        for (int i=0; i<arr.size(); ++i){
            if (cur + arr[i] == target){
                cur = 0;
                ++count;
            } else {
                cur += arr[i];
            }
        }
        return count >= 3;
    }
};