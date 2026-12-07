#include <iostream>
#include <vector>
using namespace std;

vector<vector<int>> transpose(vector<vector<int>>& mat) {

    int n = mat.size();

    // Create a result matrix of size n x n
    vector<vector<int>> tMat(n, vector<int>(n));

    // Fill the transposed matrix
    // by swapping rows with columns
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {

            // Assign transposed value
            tMat[j][i] = mat[i][j];
        }
    }

    return tMat;
}

int main() {
    vector<vector<int>> mat = {
        {1, 1, 1, 1},
        {2, 2, 2, 2},
        {3, 3, 3, 3},
        {4, 4, 4, 4}
    };

    vector<vector<int>> res = transpose(mat);

    for (auto& row : res) {
        for (auto& elem : row) {
            cout << elem << " ";
        }
        cout << "\n";
    }

    return 0;
}