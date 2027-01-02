class Solution {
public:
    int search(vector<int>& nums, int target) {
        int start = 0;
        int end = nums.size();
        while (start < end) {
            int mid = (end + start) / 2;
            if (nums[mid] == target) return mid;
            else if (nums[mid] > target) end = mid;
            else start = mid + 1;
        }
        if (start < nums.size() && nums[start] == target) return start;
        return -1;
    }
};
