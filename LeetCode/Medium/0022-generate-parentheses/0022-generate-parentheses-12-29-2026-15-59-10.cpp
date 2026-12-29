class Solution {
    private:
    bool valid(string &temp){
        int open =0;
        for(int i=0; i<temp.size(); i++){
            if(temp[i] == '(')open++;
            else open--;

            if(open < 0)return false;
        }
        return open == 0 ? true : false;
    }
    vector<string>ans;
    void solve(string &temp, int size){
        // base case
        if(temp.size() == size*2){

            if(valid(temp)){
                ans.push_back(temp);





            } 
                return;
        }

        // need to try all the combinationso of ( ) of siz 6

        temp.push_back('(');
        solve(temp, size);
        temp.pop_back();

        temp.push_back(')');
        solve(temp, size);
         temp.pop_back();
        
    }
public:
    vector<string> generateParenthesis(int n) {
        string temp ="";

        solve(temp, n );
        return ans;
    }
};