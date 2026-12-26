#include <algorithm>

class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int biggest = 0;
        int start = 0;
        unordered_map<char, int> m;
        for (int i = 0; i < s.size(); ++i) {
            if (m.contains(s[i]) && m[s[i]] >= start)
                start = m[s[i]] + 1;
            m[s[i]] = i;
            biggest = max(biggest, i - start + 1);
        }
        return biggest;
    }
};
