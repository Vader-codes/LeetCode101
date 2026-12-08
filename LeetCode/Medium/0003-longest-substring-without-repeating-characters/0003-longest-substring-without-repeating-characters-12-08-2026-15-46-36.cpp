class Solution {
public:
    int lengthOfLongestSubstring(string s) {

        int n = s.length();

        int ans = 0;
        int l = 0;
        int r = 0;

        unordered_map<char, int> mp;

        while (r < n) {

            mp[s[r]]++;
            // shrink till we have a  valid window
            while (mp[s[r]] > 1) {
                // there exist that charchter into the map
                mp[s[l]]--;

                if (mp[s[l]] == 0) {
                    mp.erase(s[l]);
                }
                l++;
            }

            int len = r - l + 1;
            ans = max(ans, len);

            r++;
        }
        return ans;
    }
};