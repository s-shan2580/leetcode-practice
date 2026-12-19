class Solution {
public:
    bool canJump(vector<int>& a) {
        int n=a.size();
        int maxreachable_idx=0;
        for(int i=0; i<n; i++){
            if(i>maxreachable_idx) return false;
            maxreachable_idx = max(maxreachable_idx, i+a[i]);
            if(maxreachable_idx>=n-1) return true;
        }
        return true;
    }
};