class Solution {
public:
    bool isValid(string s) {
        std::stack<char> st;
        if (static_cast<int>(s.size()) % 2 == 0)
        {
            for (char c : s)
            {
                if (c == '(' || c == '{' || c == '[')
                {
                    st.push(c);
                }
                else
                {
                    if (!st.empty())
                    {
                        const char topChar = st.top();
                        switch (topChar)
                        {
                        case '(':
                            if (c == ')')
                            {
                                st.pop();
                            }
                            else
                            {
                                return false;
                            }
                            break;
                        case '{':
                            if (c == '}')
                            {
                                st.pop();
                            }
                            else
                            {
                                return false;
                            }
                            break;
                        case '[':
                            if (c == ']')
                            {
                                st.pop();
                            }
                            else
                            {
                                return false;
                            }
                            break;
                        }
                    }else{
                        return false;
                    }
                }
            }

            if (st.empty())
            {
                return true;
            }
        }
        else
        {
            return false;
        }

        return false;
    }
};
