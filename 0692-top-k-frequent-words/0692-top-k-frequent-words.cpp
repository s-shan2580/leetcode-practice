class Compare {
public:
    bool operator()(pair<int, string> a, pair<int, string> b) {

        if (a.first != b.first) {
            return a.first > b.first;
        }

        return a.second < b.second;
    }
};

class Solution {
public:
    vector<string> topKFrequent(vector<string>& nums, int k) {

        unordered_map<string, int> mp;

        for (string x : nums) {
            mp[x]++;
        }

        priority_queue<pair<int, string>,
                       vector<pair<int, string>>,
                       Compare> pq;

        for (auto it : mp) {
            pq.push({it.second, it.first});

            if (pq.size() > k) {
                pq.pop();
            }
        }

        vector<string> ans;

        while (!pq.empty()) {
            ans.push_back(pq.top().second);
            pq.pop();
        }

        reverse(ans.begin(), ans.end());

        return ans;
    }
};