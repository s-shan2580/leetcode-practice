class Solution {
public:
    int numRescueBoats(vector<int>& a, int l) {
        sort(a.begin(), a.end());
        int n=a.size();
        int i=0;
        int j=n-1;
        int ans=0;
        
        while(i<=j){
            if((a[i]+a[j])<=l){
                ans++;
                i++;
                j--;
            }
            else{
                ans++;
                j--;
            }
        }
        return ans;

        return ans;
    }
};