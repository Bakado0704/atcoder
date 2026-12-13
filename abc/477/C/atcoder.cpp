// g++ -std=c++11 -o atcoder atcoder.cpp
// ./atcoder
// 2026/12/13

#include <algorithm>
#include <cmath>
#include <iostream>
#include <vector>

using namespace std;

int main() {
  int Q;
  string S, T;
  cin >> Q >> S >> T;
  int N = S.size();
  int M = T.size();

  vector<int> match(N, 0);
  for (int i = 0; i + M <= N; i++) {
    if (S.substr(i, M) == T) {
      match[i] = 1;
    }
  }

  vector<int> sum(N + 1, 0);
  for (int i = 0; i < N; i++) {
    sum[i + 1] = sum[i] + match[i];
  }

  for (int i = 0; i < Q; i++) {
    int L, R;
    cin >> L >> R;
    L--;
    R--;
    int left = L;
    int right = R - M + 1;
    // この時点でleftとrightが逆転していたらNG
    if (left > right) {
      cout << "No" << endl;
      continue;
    }

    int count = sum[right + 1] - sum[left];
    if (count > 0) {
      cout << "Yes" << endl;
      continue;
    } else {
      cout << "No" << endl;
      continue;
    }
  }
  return 0;
}
