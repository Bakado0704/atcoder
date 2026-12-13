// g++ -std=c++17 -o atcoder atcoder.cpp
// ./atcoder
// 2026/12/13

#include <algorithm>
#include <iostream>
#include <set>
#include <vector>

using namespace std;

int main() {
  int N;
  cin >> N;
  vector<int> A(N);
  for (int i = 0; i < N; i++) cin >> A[i];
  set<pair<int, int>> array;
  array.insert({A[0] * -1, 0});
  array.insert({A[1] * -1, 1});
  array.insert({A[2] * -1, 2});
  auto it = next(array.begin(), 2);
  cout << it->first * -1 << endl;
  if (N > 3) {
    for (int i = 3; i < N; i++) {
      
      array.insert({A[i] * -1, i});
      auto it = next(array.begin(), 2);
      cout << it->first * -1 << endl;
    }
  }

  return 0;
}