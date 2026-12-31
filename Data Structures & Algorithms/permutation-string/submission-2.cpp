class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if (s1.size() > s2.size()) return false;
        map<char, int> key;
        for (char c : s1) {
            ++key[c];
        }
        for (int i = 0; i + s1.size() <= s2.size(); i++) {
            if (!key.contains(s2[i])) continue;
            map<char, int> match;
            for (char c : s2.substr(i, s1.size())) {
                if (!key.contains(c)) continue;
                else match[c]++;
            }
            cout <<  s2.substr(i, i + s1.size()) << '\n';
            if (match == key) return true;
        }
        return false;
    }
};
