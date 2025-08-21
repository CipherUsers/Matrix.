
#include "multi.h"
#include <iostream>
using namespace std;

vector<vector<int>> multiply(const vector<vector<int>>& A,
                             const vector<vector<int>>& B,
                            int rowsA, int colsA,
                            int rowsB, int colsB)
                             {
    
    // Kiểm tra điều kiện nhân
    if (colsA != rowsB) {
        cout << "Matrix multiplication not possible: colsA must equal rowsB.\n";
        return {};
    }

    // Tạo ma trận kết quả (rowsA x colsB)
    vector<vector<int>> C(rowsA, vector<int>(colsB, 0));

    // Nhân ma trận
        for (int i = 0; i < rowsA; i++) {
            for (int j = 0; j < colsB; j++) {
            for (int k = 0; k < colsA; k++) {
                C[i][j] += A[i][k] * B[k][j];
            }
        }
    }

    return C;
}
