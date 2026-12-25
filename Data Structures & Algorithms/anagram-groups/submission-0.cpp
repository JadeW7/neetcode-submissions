class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        map<string, vector<string>> m;
        for (string s : strs) {
            string key(26, ' ');
            for (char c : s) {
                key[c - 'a']++;
            }
            m[key].push_back(s);
        }

        vector<vector<string>> v;
        for (const auto& [key, value] : m) {
            v.push_back(value);
        }
        return v;
    }
};
