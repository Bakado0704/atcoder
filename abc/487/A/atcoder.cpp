// g++ -std=c++11 -o atcoder atcoder.cpp
// ./atcoder
// 2026/12/5

#include <algorithm>
#include <cmath>
#include <iostream>
#include <vector>

using namespace std;

int main() {
  int A, B;
  cin >> A >> B;
  if (A * 2.54 > B) {
    cout << "A" << endl;
  }
  if (A * 2.54 < B) {
    cout << "B" << endl;
  }
  return 0;
}