class Solution {
public:
    int maxProfit(vector<int>& a) {
        int mincp = -1;
        int profit = 0;
        int n = a.size();

        for (int i = 0; i < n; i++) {
            if (mincp == -1 || a[i] < mincp) {
                mincp = a[i];
            } else if (a[i] > mincp) {
                if (i < n - 1 && a[i] <= a[i + 1]) {
                    continue;
                } else {
                    profit += a[i] - mincp;
                    mincp = -1;
                }
            }
        }

        return profit;
    }
};
