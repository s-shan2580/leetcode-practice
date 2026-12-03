class Solution {
public:
    long long countVowels(string s) {
        int n = s.size();
        long long ans = 0;  
        long long start = 0;
        long long end = 0;

        for(int i=0; i<n; i++){
            if(s[i]=='a' || s[i]=='e' || s[i]=='i' || s[i]=='o' || s[i]=='u'){
                start = i+1;
                end = n-i;
                ans += start*end;
            }
        }

        return ans;

    }
};