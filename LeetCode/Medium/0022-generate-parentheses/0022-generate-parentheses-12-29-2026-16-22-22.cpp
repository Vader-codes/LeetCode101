class Solution {
    private:
    vector<string>ans;

    void solve(string &temp, int size, int open , int close){
        // base case
        if(temp.size() == size*2){
                ans.push_back(temp);
                return;
        }

        if(open < size){
            temp.push_back('(');
            solve(temp, size, open+1, close);
            temp.pop_back();
        }
        if(close < open){
            temp.push_back(')');
            solve(temp, size, open, close+1);
            temp.pop_back();
        }
        
    }
public:
    vector<string> generateParenthesis(int n) {
        string temp ="";

        solve(temp, n , 0, 0);
        return ans;
    }
};