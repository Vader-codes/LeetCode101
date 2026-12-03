class Solution {
public:
    int evalRPN(vector<string>& tokens) {

        stack<int> st;

        for (const string &sign : tokens) {

            if (sign == "+" || sign == "-" || sign == "/" || sign == "*") {

                int b = st.top();
                st.pop();
                int a = st.top();
                st.pop();

                if (sign == "+")
                    st.push(a + b);
                else if (sign == "-")
                    st.push(a - b);
                else if (sign == "/")
                    st.push(a / b);
                else
                     st.push(a * b);

            } else {
                int num = stoi(sign);

                st.push(num);
            }
        }
        return st.top();
    }
};