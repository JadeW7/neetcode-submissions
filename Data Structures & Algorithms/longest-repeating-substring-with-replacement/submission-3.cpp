class Solution {
public:
    int characterReplacement(string s, int k) {

        int start = 0;
        int maxx = 1;
        int most_char = s[0];
        unordered_map<char, int> freq;
        freq[s[0]]++;

        for (int i = 1; i < s.size(); ++i) {
            freq[s[i]]++;
            if (freq[s[i]] > freq[most_char]) { // update most char
                most_char = s[i];
            }
            if (i - start + 1 <= freq[most_char] + k) {
                    maxx = max(maxx, i - start + 1);
                }
            if (i - start + 1 > freq[most_char] + k) {
                freq[s[start]]--;
                start++;
            } 
        }
        return maxx;
    }
};
