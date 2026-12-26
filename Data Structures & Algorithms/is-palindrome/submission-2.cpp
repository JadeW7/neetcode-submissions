class Solution {
public:
    bool isPalindrome(string s) {
        vector<char> v;
        for (char c : s) {
            if (std::isalnum(static_cast<unsigned char>(c))) v.push_back(std::tolower(c));
        }
        if (v.empty() || v.size() == 1) return true;
        int len = v.size() - 1;
        for (int i = 0; i < s.size() / 2; ++i) {
            if (v[i] != v[len - i]) {
                //std::cout << "\n" << v[i] << v[len-i];
                return false;
            }
        }
        return true;
    }
};
