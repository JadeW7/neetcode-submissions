class Solution {
public:

    string encode(vector<string>& strs) {
        string s = "";
        for (string str : strs) {
            s = s + to_string(str.size()) + "#" + str;
        }
        return s;

    }

    vector<string> decode(string s) {
        vector<string> v;
        int len = 0;
        cout << s << "\n";

        while (s.size() != 0) {
            char c = '\n';
            int len = 0;
            int lenlen = 0;
            for (char c : s) {
                if (c == '#') break;
                len = len * 10 + (c - '0');
                lenlen++;
            }
            lenlen++;
            cout << s.substr(lenlen, len) << "\n";
            v.push_back(s.substr(lenlen, len));
            s = s.substr(lenlen + len, s.size() - (lenlen + len));
        }

        return v;
    }
};
