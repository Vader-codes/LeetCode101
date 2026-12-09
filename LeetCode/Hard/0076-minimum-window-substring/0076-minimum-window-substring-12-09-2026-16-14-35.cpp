class Solution {
private:
    bool isValid(vector<int>&hash_s, vector<int>&hash_t) {
        // check for validity
        bool valid = true;
        for (int k = 0; k < 128; k++) {

            if (hash_s[k] < hash_t[k]) {
                valid = false;
                break;
            }
        }
        return valid;
    }

public:
    string minWindow(string s, string t) {

        vector<int> hash_t(128, 0);
        for (char& c : t) {
            hash_t[c]++;
        }

        int start = 0 , size = 0;
        int l =0, r=0;

        int n = s.length();
        vector<int>hash_s(128, 0);
        while( r < n){
            // first hash the r
            char ch = s[r];
            hash_s[ch]++;

            // check for validity
            while( isValid(hash_s, hash_t)){

                int len = r-l+1;
                if(size == 0){
                   start = l;
                   size = len;
                }else{
                    if(size > len){
                        start = l;
                       size = len;
                    }
                }
                // keep reducing till the window is valid
                hash_s[s[l]]--;
                l++;
            }
            r++;

        }

        if(start == 0 && size == 0) return "";
        return s.substr(start, size);
    }
};