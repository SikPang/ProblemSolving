class Solution {
private:
    void Add(int& num, int& k, int& add){
        num += k % 10 + add;
        add = 0;

        if (num > 9){
            ++add;
            num %= 10;
        }
        k /= 10;
    }

public:
    vector<int> addToArrayForm(vector<int>& num, int k) {
        int add = 0;

        for (int i=num.size()-1; i>=0; --i){
            if (k == 0 && add == 0) break;

            Add(num[i], k, add);
        }

        while (k > 0 || add > 0){
            num.insert(num.begin(), 0);

            Add(num[0], k, add);
        }
        return num;
    }
};