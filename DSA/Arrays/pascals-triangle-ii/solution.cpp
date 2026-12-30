class Solution {
public:
    vector<int> pascalTriangleII(int r) {
        vector<int> row(r, 1);

        for (int i = 2; i < r; i++) {
            for (int j = i - 1; j >= 1; j--) {
                row[j] = row[j] + row[j - 1];
            }
        }

        return row;
    }
};