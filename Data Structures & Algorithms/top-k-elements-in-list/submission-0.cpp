class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        map<int, int> m;
        for (int num: nums) {
            m[num]++;
        }

        vector<pair<int, int>> pairs;
        for (const auto& [key, value] : m) {
            pairs.push_back({value, key});
        }

        priority_queue<pair<int, int>> heap(pairs.begin(),pairs.end());

        vector<int> v;
        for (int i = 0; i < k; ++i) {
            v.push_back(heap.top().second);
            heap.pop();
        }
        return v;
    }
};
