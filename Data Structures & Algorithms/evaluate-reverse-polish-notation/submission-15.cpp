class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        bool isStart = true;
        stack<string> st;

        for (string s : tokens) {
            if (s == "+" ||
                s == "-" ||
                s == "*" ||
                s == "/") {
                    int op2 = stoi(st.top());
                    st.pop();
                    int op1 = stoi(st.top());
                    st.pop();

                    if (s == "+") st.push(to_string(op1 + op2));
                    else if (s == "-") st.push(to_string(op1 - op2));
                    else if (s == "*") st.push(to_string(op1 * op2));
                    else if (s == "/") st.push(to_string(op1 / op2));
                } else {
                    st.push(s);
                }
        }

        return stoi(st.top());
    }
};
