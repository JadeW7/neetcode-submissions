class Solution {
public:
    int maxArea(vector<int>& heights) {
        int start = 0;
        int end = heights.size() - 1;
        int max = 0;
        while (start < end) {
            int cur = (end - start) 
                        * min(heights[start], heights[end]);
            if (max < cur) max = cur;
            if (heights[start] > heights[end]) end--;
            else start++;
        }
        return max;
    }
};
