 class{ 
  public:
    // Function to convert an infix expression to a postfix expression.
    string infixToPostfix(string s) {
        unordered_map<char,int>m;
        m['^'] = 4;
        m['*'] = 3;
        m['/'] = 3;
        m['+'] = 2;
        m['-'] = 2;
        m['('] = 1;
        m[')'] = 1;
        stack<int>st;
        string str = "";
        for(int i = 0;i<s.size();i++){
            if(!st.empty() && s[i] == ')'){
                while(st.top() != '('){
                    str.push_back(st.top());
                    st.pop();
                }
                st.pop();
            }
            else if(isalnum(s[i])){
                str.push_back(s[i]);
            }
            else if(!isalpha(s[i]) && !st.empty()){
                if(s[i] == '('){
                    st.push('(');
                }
                else if(m[st.top()] < m[s[i]]){
                    st.push(s[i]);
                }
                else{
                    while(!st.empty() && m[st.top()] >= m[s[i]]){
                        str.push_back(st.top());
                        st.pop();
                        // st.push(s[i]);
                    }
                    st.push(s[i]);
                }
            }
            else{
                st.push(s[i]);
            }
            
        }
        while(!st.empty()){
            str.push_back(st.top());
            st.pop();
        }
        return str;
    }
};