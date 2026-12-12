class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& arr, int k) {
        unordered_map<int, int> mp;
        int d = 0;
        for (int i = 0; i < arr.size(); i++) {
            d = arr[i][0] * arr[i][0] + arr[i][1] * arr[i][1];
            mp[i] = d;
        }

        priority_queue<pair<int, int>> pq;

        for(auto it: mp){
            pq.push({it.second, it.first});
            if(pq.size()>k) pq.pop();
        }

        vector<vector<int>> ans;

        while(!pq.empty()){
            ans.push_back({arr[pq.top().second][0], arr[pq.top().second][1]});
            pq.pop();
        }

        return ans;
    }
};