class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<int> v = nums;
        sort(v.begin(), v.end());
        vector<vector<int>> out;
        int len = nums.size();
        for (int i = 0; i < v.size() - 2; ++i) {
            if (i != 0 && v[i] == v[i - 1]) continue;
            set<vector<int>> s;
            int start = i + 1;
            int end = len - 1;
            while (start < end) {
                if (v[start] + v[end] == -v[i]) {
                    s.insert({v[i], v[start], v[end]});
                    --end; ++start;
                } else if (v[start] + v[end] > -v[i]) --end;
                else ++start;
            }
            out.insert(out.end(), s.begin(), s.end());
        } 
        return out;
    }
};
