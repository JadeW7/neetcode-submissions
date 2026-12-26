class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        map<int, int> m;
        for (int i = 0; i < numbers.size(); ++i) {
            if (m.contains(numbers[i])) return {1 + m[numbers[i]], i + 1};
            else m[target-numbers[i]] = i;
        }
        return {};
    }
};
