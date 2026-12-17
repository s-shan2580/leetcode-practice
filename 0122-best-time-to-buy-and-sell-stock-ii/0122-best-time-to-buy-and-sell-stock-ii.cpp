class Solution {
public:
    int maxProfit(vector<int>& a) {
        int profit = 0;
        int n = a.size();

        for (int i = 1; i < n; i++) {
            if (a[i] > a[i - 1]) {
                profit += a[i] - a[i - 1];
            }
        }
        return profit;
    }
};
