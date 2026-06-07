class Solution {
public:
    bool isValid(string s) {
        stack<char> st;
        for(int i=0;i<s.size();i++)
        {

            if(s[i] == '}'|| s[i] == ')' ||s[i] == ']')
            {
                if(st.empty())
                {   
                    return false;
                }
                char top_char = st.top();st.pop();
                if(s[i] == ']' && top_char != '[')
                {
                    return false;
                }
                if(s[i] == ')' && top_char != '(')
                {
                    return false;
                }
                if(s[i] == '}' && top_char != '{')
                {
                    return false;
                }

            }
            else
            {
                st.push(s[i]);
            }
        }
        if(st.empty())
            return true;
        return false;
    }
};
