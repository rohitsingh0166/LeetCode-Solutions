            } 
            else {
                if (st.empty()) {
                    return false;
                }

                if (c == ')' && st.top() != '(') {
                    return false;
                }

                if (c == '}' && st.top() != '{') {
                    return false;
                }

                if (c == ']' && st.top() != '[') {
                    return false;
                }

                st.pop();
            }
        }

        return st.empty();
    }
};
