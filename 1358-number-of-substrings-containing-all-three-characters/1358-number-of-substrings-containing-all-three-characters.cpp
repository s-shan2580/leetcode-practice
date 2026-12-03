class Solution {
public:
    int numberOfSubstrings(string s) {
        int n = s.size();
        int ans = 0;
        int lastseen[3] = {-1, -1, -1};

        for(int i=0; i<n; i++){
            lastseen[s[i]-'a'] = i;
            if(lastseen[0]!= -1 && lastseen[1]!= -1 && lastseen[2]!= -1 ){
                int min_idx = min(lastseen[0], min(lastseen[1], lastseen[2]));
                ans += min_idx + 1;
            }
            
        } 

        return ans;
    }
};