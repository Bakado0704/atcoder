// g++ -std=c++17 -o atcoder atcoder.cpp
// ./atcoder
// 2026/12/20

#include <algorithm>
#include <cmath>
#include <iostream>
#include <set>
#include <vector>

using namespace std;

int main() {
  int N, M;
  cin >> N >> M;
  set<pair<int, int>> q;
  for (int i = 0; i < M; i++) {
    int A, B;
    cin >> A >> B;
    if (A > B) {
      q.insert({B, A});
    } else {
      q.insert({A, B});
    }
  }

  cout << q.size() << endl;

  return 0;
}