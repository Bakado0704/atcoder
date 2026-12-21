// g++ -std=c++17 -o atcoder atcoder.cpp
// ./atcoder
// 2026/12/21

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
    // RのS未満になるものの個数(upperboundはSを含む最大の位置まで測る)
    //int left = upper_bound(R.begin(), R.end(), S) - R.begin();
    // LのEより大きいものになる個数(lowerboundは最初のSがでる位置まで測る)
    //int right = L.end() - lower_bound(L.begin(), L.end(), E);

    // 範囲としては、R-1まで占有しているので、Sを含む範囲が正解
    int left = upper_bound(R.begin(), R.end(), S) - R.begin();
    // 範囲としては、E-1までだから、初めてEが出てくる範囲が正解
    int right = L.end() - lower_bound(L.begin(), L.end(), E);
    cout << left + right << endl;
  }
  return 0;
}