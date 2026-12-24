class Solution {
public:
    string removeOuterParentheses(string s) {
        string answer;
        stack<char> stk;
        string str;

        for (int i=0; i<s.size(); ++i){
            if (stk.empty()){
                stk.push(s[i]);
            } else {
                if (s[i] == ')' && stk.top() == '('){
                    stk.pop();
                    if (stk.empty()){
                        answer += str;
                        str.clear();
                    } else {
                        str.push_back(s[i]);
                    }
                } else {
                    stk.push(s[i]);
                    str.push_back(s[i]);
                }
            }
        }
        return answer;
    }
};