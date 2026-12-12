class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& arr, int k) {

        priority_queue<pair<int, int>> pq;

        for (int i = 0; i < arr.size(); i++) {

            int d = arr[i][0] * arr[i][0] +
                    arr[i][1] * arr[i][1];

            pq.push({d, i});

            if (pq.size() > k)
                pq.pop();
        }

        vector<vector<int>> ans;

        while (!pq.empty()) {
            int idx = pq.top().second;

            ans.push_back(arr[idx]);

            pq.pop();
        }

        return ans;
    }
};