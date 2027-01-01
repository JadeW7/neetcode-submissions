class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> s;
        int val = 0;
        int a, b;
        for (string& str : tokens) {
            if (str == "+" || str == "-" || 
                str == "*" || str == "/") {
                a = s.top(); s.pop();
                b = s.top(); s.pop();
                if (str == "+")      s.push(b + a);
                else if (str == "-") s.push(b - a);
                else if (str == "*") s.push(b * a);
                else                 s.push(b / a);
            } else {
                s.push(stoi(str));
            }
            //cout << s.top() << " ";
        }
        return s.top();
    }
};
