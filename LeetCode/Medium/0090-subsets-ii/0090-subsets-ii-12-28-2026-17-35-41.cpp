class Solution {
    private:
     vector<vector<int>>ans;
     void solve(vector<int>&arr, vector<int>&temp, int idx){
        // base case
        if(idx == arr.size()){
            ans.push_back(temp);
            return;
        }


        // take or not to take
        temp.push_back(arr[idx]);
        solve(arr, temp, idx+1);

        // undo the take
        temp.pop_back();
        // skip the duplicates
        int next = idx+1;
        while(next < arr.size() && arr[idx] == arr[next])next++;

        solve(arr, temp, next);
     }


public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<int>temp;
        sort(nums.begin(), nums.end());
        solve(nums, temp, 0);

        return ans;
    }
};