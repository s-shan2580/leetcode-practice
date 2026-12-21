class Solution {
public:
    bool checkValidString(string s) {
        stack<int> openIdx;
        stack<int> starIdx;

        for (int i = 0; i < (int)s.size(); i++) {
            if (s[i] == '(') {
                openIdx.push(i);
            } else if (s[i] == '*') {
                starIdx.push(i);
            } else { // ')'
                if (!openIdx.empty()) {
                    openIdx.pop();
                } else if (!starIdx.empty()) {
                    starIdx.pop();
                } else {
                    return false;
                }
            }
        }

        // Pair leftover '(' with '*' that appear to their right
        while (!openIdx.empty() && !starIdx.empty()) {
            if (openIdx.top() > starIdx.top()) {
                return false;
            }
            openIdx.pop();
            starIdx.pop();
        }

        return openIdx.empty();
    }
};
