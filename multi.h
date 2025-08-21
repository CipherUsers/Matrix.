#ifndef MULTI_H
#define MULTI_H

#include <vector>
using namespace std;

// Hàm nhân 2 ma trận (dùng vector)
vector<vector<int>> multiply(const vector<vector<int>>& A,
                             const vector<vector<int>>& B,
                             int rowsA, int colsA,
                             int rowsB, int colsB);

#endif

