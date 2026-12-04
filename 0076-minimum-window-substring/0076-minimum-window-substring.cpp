class Solution {
public:
    string minWindow(string s, string t) {

        unordered_map<char, int> mp;

        for(char ch : t) {
            mp[ch]++;
        }

        int left = 0;
        int count = 0;

        int minlen = INT_MAX;
        int start = 0;

        for(int right = 0; right < s.size(); right++) {

            if(mp[s[right]] > 0) {
                count++;
            }

            mp[s[right]]--;

            while(count == t.size()) {

                if(right - left + 1 < minlen) {
                    minlen = right - left + 1;
                    start = left;
                }

                if(mp[s[left]] == 0) {
                    count--;
                }

                mp[s[left]]++;

                left++;
            }
        }

        if(minlen == INT_MAX) {
            return "";
        }

        return s.substr(start, minlen);
    }
};