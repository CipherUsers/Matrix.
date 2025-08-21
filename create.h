#ifndef CREATE_H
#define CREATE_H
#include <vector>
using namespace std;

// Hàm tạo ma trận
vector<vector<int>> create_matrix(int rows, int cols, char name);
// Hàm in ma trận
void print_matrix(const vector<vector<int>>& matrix, char name);

#endif