class Solution {
public:
    int findJudge(int n, vector<vector<int>>& trust) {
        vector<int> trustA(n+1);
        vector<int> trustB(n+1);

        for (int i=0; i<trust.size(); ++i){
            ++trustA[trust[i][0]];
            ++trustB[trust[i][01]];
        }

        int judge = 0;
        int count = 0;
        for (int i=1; i<trustA.size(); ++i){
            if (trustA[i] == 0) {
                judge = i;
                ++count;
            }
        }
        if (count == 1 && trustB[judge] == n-1){
            return judge;
        }
        return -1;
    }
};