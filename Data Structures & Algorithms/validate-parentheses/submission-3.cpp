class Solution {
public:
    bool isValid(string s) {
        //bool valid = true;
        int len = s.length();
        stack<char> st;

        for (int i = 0; i < len; i++)
        {
            switch(s[i])
            {
                case '(': 
                case '{': 
                case '[': 
                st.push(s[i]);
                break;
            }
            if (s[i] == ']' || s[i] == '}' || s[i] == ')')
            {              
                int top = 0;
                if (!st.empty())
                {
                    top = st.top();
                    st.pop();
                }
                if (s[i] == ']' && top != '[')
                {
                    return false;
                }
                if (s[i] == '}' && top != '{')
                {
                    return false;
                }
                if (s[i] == ')' && top != '(')
                {
                    return false;
                }
            }
        }

        if (!st.empty())
        {
            return false;
        }
        return true;
    }
};
