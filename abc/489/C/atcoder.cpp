// g++ -std=c++17 -o atcoder atcoder.cpp
// ./atcoder
// 2026/12/23

#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

int main() {
  int N, Q;
  cin >> N >> Q;
  vector<int> L(N);
  vector<int> R(N);
  for (int i = 0; i < N; i++) cin >> L[i] >> R[i];
  sort(L.begin(), L.end());
  sort(R.begin(), R.end());
  for (int i = 0; i < Q; i++) {
    long long S, E;
    cin >> S >> E;
    // Rは前側の検証,RをSまでの間に含めていいのでupper_bound
    int left = upper_bound(R.begin(), R.end(), S) - R.begin();
    // Lは後ろ側の検証は、E-1時までの間に入ってるかどうかなので、Lは間に含めないので、lower_bound
    int right = L.end() - lower_bound(L.begin(), L.end(), E);
    cout << left + right << endl;
  }
  return 0;
}