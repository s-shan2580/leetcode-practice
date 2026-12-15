class Solution {
public:
    bool isNStraightHand(vector<int>& arr, int k) {
        if(arr.size()%k != 0) return false;

        map<int, int> mp;

        for(int x : arr){
            mp[x]++;
        }

        while(!mp.empty()){
            int curr = mp.begin()->first;

            for(int i=0; i<k; i++){
                int n_ele = curr+i;
                if(mp[n_ele] != 0){
                    mp[n_ele]--;
                }
                else{
                    return false;
                }
                if(mp[n_ele]==0){
                    mp.erase(n_ele);
                }
            }
        }

        return true;

        
      
    }
};