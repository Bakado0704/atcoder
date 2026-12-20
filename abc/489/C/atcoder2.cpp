// g++ -std=c++17 -o atcoder atcoder.cpp
// ./atcoder
// 2026/12/20

#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

int main() {
  int N, Q;
  cin >> N >> Q;

  vector<int> L(N), R(N);

  for (int i = 0; i < N; i++) {
    cin >> L[i] >> R[i];
  }

  sort(L.begin(), L.end());
  sort(R.begin(), R.end());

  for (int j = 0; j < Q; j++) {
    int S, E;
    cin >> S >> E;

    // 問い合わせ開始前に予約が終了する部屋数
    int left = upper_bound(R.begin(), R.end(), S) - R.begin();

    // 問い合わせ終了後に予約が開始する部屋数
    int right = L.end() - lower_bound(L.begin(), L.end(), E);

    cout << left + right << endl;
  }

  return 0;
}