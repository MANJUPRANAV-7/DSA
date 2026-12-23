class Solution {
public:
    bool isValid(string s) {
        stack <char> st;
        if(s.length()%2!=0){
            return false;
        }
        for(char ch : s){
            if(ch=='('||ch=='{'||ch=='['){
                st.push(ch);
            }
            else{
                if(st.empty()){
                    return false;
                }
                if(ch==')'){
                    if(st.top()!='('){
                        return false;
                    }
                    st.pop();
                }
                else if (ch=='}'){
                    if(st.top()!='{'){
                        return false;
                    }
                    st.pop();
                }
                else {
                    if(st.top()!='['){
                        return false;
                    }
                    st.pop();
                }
            }
        }
        if(st.empty()){
            return true;
        }
        return false;
    }
};