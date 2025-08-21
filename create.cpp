#include "matrix.h"
#include <iostream>
#include <vector>
using namespace std;

// Hàm tạo và trả về ma trận
    vector<vector<int>> create_matrix(int rows, int cols, char name) {
    vector<vector<int>> matrix(rows, vector<int>(cols));

    cout << "Enter element matrix " << name << " (" << rows << "x" << cols << "):\n";
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cin >> matrix[i][j];
        }
    }

    return matrix;
}

// Hàm in ma trận
void print_matrix(const vector<vector<int>>& matrix, char name) {
    cout << "Matrix " << name << " is:\n";
    for (int i = 0; i < matrix.size(); i++) {
        for (int j = 0; j < matrix[i].size(); j++) {
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }
}
