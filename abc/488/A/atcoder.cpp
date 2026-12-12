// g++ -std=c++17 -o atcoder atcoder.cpp
// ./atcoder
// 2026/12/12

#include <algorithm>
#include <cmath>
#include <iostream>
#include <vector>

using namespace std;

int main() {
  string S, T, U;
  cin >> S >> T >> U;
  if ((U[0] == S[0] || U[0] == S[1]) && (U[1] == T[0] || U[1] == T[1])) {
    cout << "Yes" << endl;
    return 0;
  }

  cout << "No" << endl;
  return 0;
}