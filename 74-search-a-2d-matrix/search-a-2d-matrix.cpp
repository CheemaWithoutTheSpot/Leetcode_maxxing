class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {


        int left = 0;
        int right = (matrix.size() - 1);

            while (right - left > 1)
            {
                int mid = (right + left) / 2;
                if (matrix[mid][0] < target) left = mid;
                else if (matrix[mid][0] > target) right = mid;
                else return true;
            }
         int i = (matrix[right][0] > target)? left : right;
         left = 0;
         right = matrix[i].size() - 1;
        while (right - left > 1)
        {
            int mid = (right + left) / 2;
            if (matrix[i][mid] < target) left = mid;
            else if (matrix[i][mid] > target) right = mid;
            else return true;
        }


        return matrix[i][left] == target || matrix[i][right] == target;
    }
};