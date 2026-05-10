#include <vector>

class Solution {
public:
    // Function to generate a specific row of Pascal's Triangle
    std::vector<int> generateRow(int row) {
        std::vector<int> ansRow;
        long long ans = 1; // Initialize the first element of the row as 1
        ansRow.push_back(1);

        for (int col = 1; col < row; ++col) {
            // Calculate the next element based on the previous one
            ans = ans * (row - col);
            ans = ans / col;
            ansRow.push_back(ans);
        }

        return ansRow;
    }

    // Function to generate the entire Pascal's Triangle up to numRows
    std::vector<std::vector<int>> generate(int numRows) {
        std::vector<std::vector<int>> ans;

        for (int row = 1; row <= numRows; ++row) {
            ans.push_back(generateRow(row));
        }

        return ans;
    }
};
