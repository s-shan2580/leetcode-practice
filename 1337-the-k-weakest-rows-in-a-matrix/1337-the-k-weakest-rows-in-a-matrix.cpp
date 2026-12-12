class Solution {
public:
    vector<int> kWeakestRows(vector<vector<int>>& mat, int k) {
        priority_queue<pair<int, int>> pq;

        int rows = mat.size();
        int cols = mat[0].size();

        for (int i = 0; i < rows; i++) {
            int count = 0;

            for (int j = 0; j < cols; j++) {
                if (mat[i][j] == 1)
                    count++;
            }

            pq.push({count, i});

            if (pq.size() > k)
                pq.pop();
        }

        vector<int> ans;

        while (!pq.empty()) {
            ans.push_back(pq.top().second);
            pq.pop();
        }

        reverse(ans.begin(), ans.end());

        return ans;
    }
};