// g++ -std=c++11 -o atcoder atcoder.cpp
// ./atcoder
// 2026/9/24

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

  for (int i = 0; i < N; i++) {
    cin >> A[i];
  }

  long long currentSum = 0;

  for (int i = 0; i < M; i++) {
    if (currentSum + A[i] <= K) {
      currentSum += A[i];
      ANS[i] = 1;
    }
  }

  for (int i = M; i < N; i++) {
    currentSum -= A[i - M] * ANS[i - M];
    if (currentSum + A[i] <= K) {
      currentSum += A[i];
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
