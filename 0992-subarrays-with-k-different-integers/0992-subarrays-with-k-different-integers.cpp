class Solution {
public:
    int subarraysWithKDistinct(vector<int>& arr, int k) {
        return atmost(arr,k) - atmost(arr, k-1);
    }

    int atmost(vector<int>& arr, int k){

        int left = 0;
        unordered_map <int, int> mp;
        int ans = 0;

        for(int right=0; right<arr.size(); right++){

            mp[arr[right]]++;

            while(mp.size()>k){

                mp[arr[left]]--;

                if(mp[arr[left]]==0){
                    mp.erase(arr[left]);                    
                }

                left++;
            }

            ans += right - left + 1;

        }

        return ans;
    }
};