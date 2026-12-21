class Solution {
     vector<vector<int>> ans;
     private:
     void solve(vector<int>&nums, int idx, vector<int>&arr){
        //base caes
        if(idx == nums.size()){
            ans.push_back(arr);
            return;
        }

        // take it or not to take it
        // lets take the idx
        arr.push_back(nums[idx]);
        solve(nums, idx+1, arr);
        
        // undo the changes and explore

        arr.pop_back();
        solve(nums, idx+1, arr);
     }


public:
    vector<vector<int>> subsets(vector<int>& nums) {
        
        vector<int>temp;
        solve(nums, 0, temp);
        return ans;

    }
};