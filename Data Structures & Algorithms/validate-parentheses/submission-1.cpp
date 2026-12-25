class Solution {
    bool match(char &a, char &b){
        if(a == '(' && b == ')')return true;
        if(a == '[' && b == ']')return true;
        if(a == '{' && b == '}')return true;
        return false;
    }
public:
    bool isValid(string s) {
        stack<char> st;
        for(auto &ch : s){
            if(!st.empty() && match(st.top(), ch)){
                st.pop();
            }
            else{
                st.push(ch);
            }
        }
        return st.empty();
    }
};
