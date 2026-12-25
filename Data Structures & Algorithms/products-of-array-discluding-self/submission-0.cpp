class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> forward(nums.size());
        vector<int> backward(nums.size());
        int forwardP = 1;
        int backwardP = 1;
        for (int i = 0; i < nums.size(); i++) {
            forwardP *= nums[i];
            backwardP *= nums[nums.size() - 1 - i];
            forward[i] = forwardP;
            //cout << "forward: " << to_string(forwardP) << "\n";
            backward[nums.size() - 1 - i] = backwardP;
            //cout << "backward: " << to_string(backwardP) << "\n";
        }
        vector<int> out(nums.size());
        out[0] = backward[1];
        out[nums.size() - 1] = forward[nums.size() - 2];
        for (int i = 1; i < nums.size() - 1; i++) {
            out[i] = forward[i-1] * backward[i+1];
        }
        return out;
    }
};
