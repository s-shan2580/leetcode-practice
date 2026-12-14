class Solution {
public:
    vector<int> arrayRankTransform(vector<int>& arr) {
        if (arr.empty()) return {};
        vector<int>cp = arr;
        sort(cp.begin(), cp.end());
        unordered_map<int, int> mp;

        int rank = 1;
        mp[cp[0]] = rank;
        for(int i=1; i<cp.size(); i++){
            if(mp.find(cp[i]) == mp.end()){
                mp[cp[i]] = rank+1;
                rank++;
            }
            else{ 
                continue;
            }
        }

        vector<int> ans;

        for(int x : arr){
            ans.push_back(mp[x]);
        }

        return ans;
    }
};