class Solution {
    enum class Op { SUM, SUB, MUL, DIV, NUM };
    
    Op parseOp(const string& str) {
        if (str == "+") return Op::SUM;
        if (str == "-") return Op::SUB;
        if (str == "*") return Op::MUL;
        if (str == "/") return Op::DIV;
        return Op::NUM;
    }

public:
    int evalRPN(vector<string>& tokens) {
        vector<int> num;
        num.reserve(tokens.size());

        for (const auto& str : tokens) {
            Op o = parseOp(str);
            if (o == Op::NUM) {
                num.push_back(stoi(str));
                continue;
            }

            int second = num.back(); num.pop_back();
            int first = num.back(); num.pop_back();

            switch (o) {
                case Op::SUM: num.push_back(first + second); break;
                case Op::SUB: num.push_back(first - second); break;
                case Op::MUL: num.push_back(first * second); break;
                case Op::DIV: num.push_back(first / second); break;
                default: break;
            }
        }
        return num.back();
    }
};