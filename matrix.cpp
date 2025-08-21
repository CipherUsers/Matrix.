#include <iostream>
#include "matrix.h"
using namespace std;

int **matrix(int rows, int cols)
{
    int** ans = new int*[rows];
    for (int i =0; i < rows; i++) {
        ans[i] = new int[cols];
    }

    return ans;
}