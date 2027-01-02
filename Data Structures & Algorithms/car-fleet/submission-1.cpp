class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        vector<pair<int, double>> v;
        for (int i = 0; i < position.size(); ++i) {
            double f = (target - position[i]) / double(speed[i]);
            v.push_back({position[i], f});
        }
        sort(v.begin(), v.end());
        stack<double> s;
        for (int i = v.size() - 1; i >= 0; --i) {
            double t = v[i].second;
            if (s.empty() || t > s.top()) {
                s.push(t);
            }
        }
        return s.size();
    }
};
