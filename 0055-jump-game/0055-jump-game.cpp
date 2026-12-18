class Solution {
public:
    bool canJump(vector<int>& a) {
        int n = a.size();
        int maxReach = 0;

        for (int i = 0; i < n; i++) {
            if (i > maxReach) return false;       // stuck before reaching i
            maxReach = max(maxReach, i + a[i]);   // stretch the bridge
            if (maxReach >= n - 1) return true;   // finish line is reachable
        }
        return true;
    }
};
