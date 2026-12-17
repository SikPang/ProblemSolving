class Solution {
public:
    vector<string> commonChars(vector<string>& words) {
        vector<string> answer;
        array<int, 27> alphabets{};

        alphabets.fill(INT_MAX);

        for (int i=0; i<words.size(); ++i){
            array<int, 27> curAlpha{};

            for (int j=0; j<words[i].size(); ++j){
                ++curAlpha[words[i][j] - 'a'];
            }

            for (int j=0; j<curAlpha.size(); ++j){
                alphabets[j] = min(curAlpha[j], alphabets[j]);
            }
        }

        for (int i=0; i<alphabets.size(); ++i){
            for (int j=0; j<alphabets[i]; ++j){
                answer.push_back(string(1, i + 'a'));
            }
        }
        return answer;
    }
};