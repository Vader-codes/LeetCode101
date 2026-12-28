class Solution {
private:
    vector<vector<int>> ans;
     void solve(vector<int>& arr, int idx, int target, vector<int>&temp) {
        if (idx == arr.size() || target == 0) {

            if(target == 0)
            ans.push_back(temp);

            
            return;
        }

        // take the current element or not to take it
        // can only take if target > arr[idx]'
        if (target >= arr[idx]) {
            temp.push_back(arr[idx]);
            // can take it again explore
            solve(arr, idx, target - arr[idx], temp);
            temp.pop_back(); // undo the take
        }

        solve(arr, idx + 1, target , temp);
    }

public:
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {

        vector<int> temp;

        solve(candidates, 0, target, temp);
        return ans;
    }
};