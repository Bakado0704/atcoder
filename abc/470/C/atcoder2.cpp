// g++ -std=c++17 -o atcoder atcoder.cpp
// ./atcoder
// 2026/12/13

#include <algorithm>
#include <cmath>
#include <iostream>
#include <set>
#include <vector>

using namespace std;

int main() {
  int N, Q;
  cin >> N >> Q;

  vector<int> A(N, 0);
  set<int> s;

  int ans = 0;

  for (int q = 0; q < Q; q++) {
    int type;
    cin >> type;

    if (type == 1) {
      int x;
      cin >> x;
      x--;

      ans ^= A[x];
      A[x]++;
      ans ^= A[x];

      s.insert(x);

    } else {
      auto it = s.begin();

      while (it != s.end()) {
        int i = *it;

        ans ^= A[i];
        A[i]--;
        ans ^= A[i];

        if (A[i] == 0) {
          it = s.erase(it);
        } else {
          it++;
        }
      }
    }

    cout << ans << endl;
  }
}
