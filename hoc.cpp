#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<vector<int>> test ={{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};

    /*
{ {},  {}, {} }
    */
    //test.push_back({4});
    //test.pop_back();
    // for (vector<int> i : test) {
    //     for (int j : i) {
    //         cout << j << " ";
    //     }
    //     cout << endl;
    // }
    // for (int i =0; i< test.size(); i++) {
    //     for (int j = 0; j < test[i].size(); j++) {
    //         cout << test[i][j] << " ";
    //     }
    // }
    // cout << test[0][1];
   cout << test.size() << endl; // number of rows
   cout << test[0].size() << endl; // number of columns in the first row
}