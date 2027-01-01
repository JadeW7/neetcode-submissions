class Solution {
public:
    bool isValid(string s) {
        stack<char> stck;
        stck.push(s[0]);
        for (char c : s.substr(1, s.size() - 1)) {
            switch (c) {
                case ')':
                    if (!stck.empty() && stck.top() == '(') stck.pop();
                    else return false;
                    break;
                case '}':
                    if (!stck.empty() && stck.top() == '{') stck.pop();
                    else return false;
                    break;
                case ']':
                    if (!stck.empty() && stck.top() == '[') stck.pop();
                    else return false;
                    break;
                default: 
                    stck.push(c);
            }
        }
        return stck.empty();
    }
};
