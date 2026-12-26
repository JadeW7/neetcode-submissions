#import <algorithm>

class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int biggest = 0;
        int start = 0;
        int end = 0;
        map<char, int> m;
        for (int i = 0; i < s.size(); ++i) {
            if (!m.contains(s[i]) || m[s[i]] < start) {
                end = i;
                biggest = std::max(biggest, end - start + 1);
                m[s[i]] = i;
            } else { //seen this char
                start = m[s[i]] + 1;
                end = i;
                m[s[i]] = i;
            }
        }
        return biggest;
    }
};
