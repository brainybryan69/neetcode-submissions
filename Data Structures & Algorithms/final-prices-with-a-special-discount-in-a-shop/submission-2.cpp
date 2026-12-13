class Solution {
public:
    vector<int> finalPrices(vector<int>& prices) {
        int n = prices.size();
        stack<int> st;

        int i = 0;
        while (i < n) {
            if (st.empty()) {
                st.push(i);
            } else {
                while (!st.empty() && prices[st.top()] >= prices[i]) {
                    prices[st.top()] -= prices[i];
                    st.pop();
                }
                st.push(i);
            }
            i++;
        }

        return prices;
    }
};
