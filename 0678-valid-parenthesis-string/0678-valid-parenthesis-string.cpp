class Solution {
public:
    bool checkValidString(string s) {
        int minr = 0, maxr = 0;

        for (char c : s) {
            if (c == '(') {
                minr++;
                maxr++;
            } else if (c == ')') {
                minr--;
                maxr--;
            } else { // '*' forks: ')', '', '('
                minr--;
                maxr++;
            }

            // no valid path remains
            if (maxr < 0)
                return false;

            // clip negative-balance paths
            minr = max(minr, 0);
        }

        // ∃ path ends with balance 0
        return minr == 0;
    }
};
