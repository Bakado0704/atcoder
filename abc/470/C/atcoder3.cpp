// g++ -std=c++17 -o atcoder atcoder.cpp
// ./atcoder
// 2026/12/26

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
  set<int> S;
  int ans = 0;
  for (int i = 0; i < Q; i++) {
    int num;
    cin >> num;
    if (num == 1) {
      int query;
      cin >> query;
      query--;
      
      ans ^= A[query];
      A[query]++;
      ans ^= A[query];

      cout << ans << endl;

      S.insert(query);
    } else {
      auto it = S.begin();

      while (it != S.end()) {
        int i = *it;

        ans ^= A[i];
        A[i]--;
        ans ^= A[i];

        if (A[i] == 0) {
          it = S.erase(it);
        } else {
          it++;
        }
      }

      cout << ans << endl;
    }
  }

  return 0;
}
