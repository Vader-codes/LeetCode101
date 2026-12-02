class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        
        // first hash the nums
        unordered_set<int>st;
        for(int  n : nums){
            st.insert(n);
        }

        int ans =0;
        
        for(int x : st){
            // we need the starting of a sequence 
            // for that x-1 should not be present
            // in the set

            if(st.find(x-1) == st.end()){
                // starting of our sequence
                int curr = x;
                int len =1;

                while(st.find(curr+1) != st.end()){
                    curr++;
                    len++;
                }

                ans= max(ans, len);
            }
        }
        return ans;
    }
};