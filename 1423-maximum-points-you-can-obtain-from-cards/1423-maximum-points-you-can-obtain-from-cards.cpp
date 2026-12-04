class Solution {
public:
    int maxScore(vector<int>& arr, int k) {
        long long wsum = 0;
        int n = arr.size();
        int len = n-k;
        
        for(int i = 0; i<len; i++){
            wsum += arr[i];
        }

        long long minsum = wsum;

        for(int j=len; j<n; j++){
            wsum = wsum + arr[j] - arr[j-len];
            minsum = min(wsum, minsum);
        }

        long long totalsum = accumulate(arr.begin(), arr.end(), 0LL);

        return totalsum - minsum;
    }
};