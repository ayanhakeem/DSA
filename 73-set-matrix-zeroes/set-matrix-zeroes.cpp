class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        int n = matrix.size();
        int m = matrix[0].size();

        int col0 = 1;

        // Step 1: Mark 1st row and 1st col
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (matrix[i][j] == 0) {
                    matrix[i][0] = 0; // mark i-th row
                    if (j != 0) {
                        matrix[0][j] = 0; // mark j-th column
                    } else {
                        col0 = 0; // special flag for column 0
                    }
                }
            }
        }

        // Step 2: Apply marks to matrix (1,1) to (n-1,m-1)
        for (int i = 1; i < n; i++) {//solve inner first
            for (int j = 1; j < m; j++) {
                if (matrix[i][j] != 0) {
                    if (matrix[i][0] == 0 || matrix[0][j] == 0) {//look at ith row and col
                        matrix[i][j] = 0;
                    }
                }
            }
        }

        // Step 3: Zero 1st row if needed
        if (matrix[0][0] == 0) {
            for (int j = 0; j < m; j++) {
                matrix[0][j] = 0;
            }
        }

        // Step 4: Zero 1st column if col0 is 0
        if (col0 == 0) {
            for (int i = 0; i < n; i++) {
                matrix[i][0] = 0;
            }
        }
    }
};