class Solution {
public:
    int evalRPN(vector<string>& tokens) {

        stack<int> st;

        for (int i = 0; i < tokens.size(); i++) {

            if (tokens[i] == "+" || tokens[i] == "-" || tokens[i] == "*" ||
                tokens[i] == "/") {
                int t1, t2;

               

                    t2 = st.top();
                    st.pop();
                    t1 = st.top();
                    st.pop();
                

                int p;
                
                    if (tokens[i] == "+") {
                        p = t1 + t2;
                        st.push(p);

                    } else if (tokens[i] == "-") {
                        p = t1 - t2;
                        st.push(p);
                    } else if (tokens[i] == "*") {
                        p = t1 * t2;
                        st.push(p);
                    } else if (tokens[i] == "/") {
                        p = t1 / t2;
                        st.push(p);
                    }
                

            }
             else {
                
                    int k = stoi(tokens[i]);
                    st.push(k);
                
            }
        }

        int ans=st.top();
        return ans;
    }
};
