class Solution {
public:
    int characterReplacement(string s, int k) {

        int ans = 0;
        int n = s.size();

        int l = 0, r = 0;
        vector<int> freq(26, 0);
        int maxFreq = 0;
        while (r < n) {

            freq[s[r] - 'A']++;

            maxFreq = max(maxFreq, freq[s[r] - 'A']);
            int len = r -l + 1;
            int replacements = len - maxFreq;

           if (replacements > k) {
                freq[s[l] - 'A']--;
                l++;
            }
            if( replacements <= k){
                ans = max(ans, len);
            }
            r++;
        }
        return ans;
    }
};