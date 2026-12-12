// g++ -std=c++17 -o atcoder atcoder.cpp
// ./atcoder
// 2026/12/12

#include <algorithm>
#include <cmath>
#include <iostream>
#include <set>
#include <vector>

using namespace std;

int main() {
  string S;
  cin >> S;
  set<char> array;
  for (int i = 0; i < S.size(); i++) {
    array.insert(S[i]);
  }

  for (auto s : array) {
    cout << s;
  }
  cout << endl;
  return 0;
}