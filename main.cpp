#include <iostream>
#include <vector>
#include "create.h"
#include "matrix.h"
#include "multi.h"
using namespace std;

int main() {
    int rowsA, colsA, rowsB, colsB;

    cout << "Cols A: ";
    cin >> colsA;
    cout << "Rows A: ";
    cin >> rowsA;
    cout << "Cols B: ";
    cin >> colsB;
    cout << "Rows B: ";
    cin >> rowsB;

    while (colsA != rowsB) {
        cout << "Error, Cols A must be equal to Rows B" << endl;
        cout << "Cols A: ";
        cin >> colsA;
        cout << "Rows B: ";
        cin >> rowsB;
    }

    vector<vector<int>> A = create_matrix(rowsA, colsA, 'A');
    vector<vector<int>> B = create_matrix(rowsB, colsB, 'B');

    print_matrix(A, 'A');
    print_matrix(B, 'B');

    // Nhân A x B
    vector<vector<int>> C = multiply(A, B, rowsA, colsA, rowsB, colsB);

    cout << "Result matrix C:\n";
    for (int i = 0; i < rowsA; i++) {
        for (int j = 0; j < colsB; j++) {
            cout << C[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
