class Solution {
public:
    vector<string> findRelativeRanks(vector<int>& arr) {
        priority_queue<int> pq;

        for (int x : arr) {
            pq.push(x);
        }

        unordered_map<int, int> mp;

        int rank = 1;

        while (!pq.empty()) {
            mp[pq.top()] = rank;
            pq.pop();
            rank++;
        }

        vector<string> ans;

        for (int x : arr) {
            if (mp[x] == 1)
                ans.push_back("Gold Medal");
            else if (mp[x] == 2)
                ans.push_back("Silver Medal");
            else if (mp[x] == 3)
                ans.push_back("Bronze Medal");
            else
                ans.push_back(to_string(mp[x]));
        }

        return ans;
    }
};