class Solution {
    enum class op {SUM, SUB, MUL, DIV, NAO};
    op opertor(string &str){
        if(str == "+")return op::SUM;
        if(str == "-")return op::SUB;
        if(str == "*")return op::MUL;
        if(str == "/")return op::DIV;
        return op::NAO;
    }
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> num;
        for(auto &str : tokens){
            op o = opertor(str);
            if(o == op::NAO){
                num.push(stoi(str));
            }
            else if(o == op::SUM){
                int second = num.top();
                num.pop();
                int first = num.top();
                num.pop();
                num.push(first + second);
            }else if(o == op::MUL){
                int second = num.top();
                num.pop();
                int first = num.top();
                num.pop();
                num.push(first * second);
            }else if(o == op::SUB){
                int second = num.top();
                num.pop();
                int first = num.top();
                num.pop();
                num.push(first - second);
            }
            else if(o == op::DIV){
                int second = num.top();
                num.pop();
                int first = num.top();
                num.pop();
                num.push(first / second);
            }
        }
        return num.top();
    }

};
