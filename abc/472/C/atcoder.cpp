// g++ -std=c++11 -o atcoder atcoder.cpp
// ./atcoder
// 2026/12/10

#include <algorithm>
#include <cmath>
#include <iostream>
#include <vector>

using namespace std;

int main() {
  int N, M;
  long long K;
  cin >> N >> M >> K;
  vector<long long> A(N);
  vector<int> ANS(N, 0);
  for (int i = 0; i < N; i++) cin >> A[i];
  long long currentNum = 0;

  for (int i = 0; i < N; i++) {
    // iがM以上の時は、引き算する
    if (i >= M && ANS[i - M] == 1) {
      currentNum -= A[i - M];
    }

    // 足してチェック
    if (currentNum + A[i] <= K) {
      currentNum += A[i];
      ANS[i] = 1;
    }
  }

  for (int i = 0; i < N; i++) {
    if (ANS[i] == 1) {
      cout << "Yes" << endl;
    } else {
      cout << "No" << endl;
    }
  }

  return 0;
}
