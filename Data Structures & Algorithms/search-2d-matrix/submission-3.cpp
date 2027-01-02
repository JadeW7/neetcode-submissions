class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int lr = 0;
        int rr = matrix.size();
        int mr;
        while (lr + 1 < rr) {
            mr = (lr + rr) / 2;
            if (matrix[mr][0] == target) return true;
            else if (matrix[mr][0] < target) lr = mr;
            else rr = mr;
        }
        //use mr
        mr = lr;
        cout << mr << "\n";
        int lc = 0;
        int rc = matrix[0].size();
        int mc;
        while (lc < rc) {
            mc = (lc + rc) / 2;
            if (matrix[mr][mc] == target) return true;
            else if (matrix[mr][mc] < target) lc = mc + 1;
            else rc = mc;
        }
        if (matrix[mr][mc] == target) return true;
        return false;
    }
};
