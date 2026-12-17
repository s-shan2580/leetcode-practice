class Solution {
public:
    bool lemonadeChange(vector<int>& a) {
        int i=0;
        unordered_map<int,int> mp;

        while(i<a.size()){
            if(a[i]==5){
                mp[5]++;
            }
            else if(a[i]==10){
                if(mp.find(5)!=mp.end()){
                    mp[5]--;
                    if(mp[5]==0) mp.erase(5);
                    mp[10]++;
                }
                else{
                    return false;
                }
            }
            else{
                if(mp.find(10)!=mp.end()){
                    if(mp.find(5)!=mp.end()){
                        mp[10]--;
                        mp[5]--;
                        if(mp[5]==0) mp.erase(5);
                        if(mp[10]==0) mp.erase(10);
                        mp[20]++;
                    }
                    else return false;
                }              
                else if(mp.find(5)!=mp.end() && mp[5]>2){
                    mp[5]-=3;
                    if(mp[5]==0) mp.erase(5);
                    mp[20]++;
                }
                else{
                    return false;
                }
            }
            i++;
        }

        return true;
    }
};