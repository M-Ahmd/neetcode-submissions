class Solution {
    enum class op { SUM, SUB, MUL, DIV, NAO };
    op opertor(string& str) {
        if (str == "+") return op::SUM;
        if (str == "-") return op::SUB;
        if (str == "*") return op::MUL;
        if (str == "/") return op::DIV;
        return op::NAO;
    }

   public:
    int evalRPN(vector<string>& tokens) {
        stack<int> num;
        for (auto& str : tokens) {
            op o = opertor(str);
            switch (o) {
                case op::NAO:
                    num.push(stoi(str));
                    break;
                case op::SUM:{
                    int second = num.top();
                    num.pop();
                    int first = num.top();
                    num.pop();
                    num.push(first + second);
                    break;
                }
                case op::MUL:{
                    int second = num.top();
                    num.pop();
                    int first = num.top();
                    num.pop();
                    num.push(first * second);
                    break;
                }
                case op::SUB:{
                    int second = num.top();
                    num.pop();
                    int first = num.top();
                    num.pop();
                    num.push(first - second);
                    break;
                }
                case op::DIV:{
                    int second = num.top();
                    num.pop();
                    int first = num.top();
                    num.pop();
                    num.push(first / second);
                    break;
                }
            }
        }
        return num.top();
    }
};
