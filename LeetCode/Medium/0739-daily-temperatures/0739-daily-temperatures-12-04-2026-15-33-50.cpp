class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {

        int n = temperatures.size();

        stack<int> st;
        vector<int> ans(n);

        for (int i = n - 1; i >= 0; i--) {

            if (!st.empty() && temperatures[i] < temperatures[st.top()]) {
                ans[i] =(st.top() - i);
                st.push(i);
            } else {
                // the st.top() is smaller that the current we need greater pop
                // it till we have smaller or st is empty
                while (!st.empty() &&
                       temperatures[st.top()] <= temperatures[i]) {
                    st.pop();
                }
                if (st.empty()) {
                   ans[i] = 0;
                    st.push(i);
                }
                else{
                  ans[i] = (st.top() - i);
                    st.push(i);
                }
            }
        }
    return ans;
    }

};