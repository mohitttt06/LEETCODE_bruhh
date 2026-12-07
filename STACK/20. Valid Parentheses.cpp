class Solution {
public:
    bool isValid(string s) {
        if (s.size() == 1)
            return false;

        stack<char> st;

        bool ans = false;

        for (int i = 0; i < s.size(); i++) {

            if (s[i] == '(' || s[i] == '{' || s[i] == '[') {
                if (st.size() >= 0) {
                    st.push(s[i]);
                }

            } else {
                if(st.empty())
                {
                    return false;
                }

                if (s[i] == ')') {
                    if (st.size() != 0) {
                        if (st.top() == '(') {
                            st.pop();

                        } else {
                            return false;
                        }
                    }

                }

                else if (s[i] == ']') {
                    if (st.size() != 0) {
                        if (st.top() == '[') {
                            st.pop();

                        } else {
                            return false;
                        }
                    }

                }

                else if (s[i] == '}') {
                    if (st.size() != 0) {
                        if (st.top() == '{') {
                            st.pop();

                        } else {
                            return false;
                        }
                    }
                }
                else
                {
                    return false;
                }
            }
        }
        if (st.size() == 0)
            return true;
        else
            return false;
    
    }
};
