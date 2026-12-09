class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        
        int n = s2.size();

        vector<int>hash1(26, 0);
        for(char &c : s1){
            hash1[c - 'a']++;
        }

        vector<int>hash2(26, 0);

        int l=0, r=0;

        while( r < s2.length()){
            // hash the r or the second string
            char ch = s2[r];
            hash2[ch - 'a']++;

            int len = (r - l +1);
            // if we have the len  == s1 and it is valid we got the anser 
            if(len == s1.size()){
                // now check doe it contais the string or not
                if(hash1 == hash2)return true;

                // need to shrink the window
                char c = s2[l];
                hash2[c - 'a']--;
                l++;
            }
            r++;
        }
        return false;

    }
};