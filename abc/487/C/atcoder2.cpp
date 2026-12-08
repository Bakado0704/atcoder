// g++ -std=c++11 -o atcoder atcoder.cpp
// ./atcoder
// 2026/12/5

#include <algorithm>
#include <cmath>
#include <iostream>
#include <vector>

using namespace std;

int main() {
  int N;
  cin >> N;
  vector<int> A(N * N + 1);
  vector<int> DP(N * N + 1, 100000);
  for (int i = 1; i <= N * N; i++) {
    cin >> A[i];
  }

  DP[1] = 1;
  for (int i = 0; i < N; i++) {
    for (int j = 1; j <= N; j++) {
      if (i == 0 && j == 1) {
        continue;
      }
      int currentNum = i * N + j;
      int divide = currentNum % 2;
      int north = (i - 1) * N + j;
      int south = (i + 1) * N + j;
      int west = i * N + (j - 1);
      int east = i * N + (j + 1);
      // 現在のマスが奇数
      if (divide == 1) {
        if (i >= 1) {
          if (A[currentNum] > A[north]) {
            DP[currentNum] = min(DP[currentNum], DP[north] + 1);
            cout << currentNum << endl;
          }
        }

        if (i <= N - 1) {
          if (A[currentNum] > A[south]) {
            DP[currentNum] = min(DP[currentNum], DP[south] + 1);
          }
        }

        if (j >= 1) {
          if (A[currentNum] > A[west]) {
            DP[currentNum] = min(DP[currentNum], DP[west] + 1);
          }
        }

        if (j <= N - 1) {
          if (A[currentNum] > A[east]) {
            DP[currentNum] = min(DP[currentNum], DP[east] + 1);
          }
        }
        // 現在のマスが偶数
      } else {
        if (i >= 1) {
          if (A[currentNum] < A[north]) {
            DP[currentNum] = min(DP[currentNum], DP[north] + 1);
          }
        }

        if (i <= N - 1) {
          if (A[currentNum] < A[south]) {
            DP[currentNum] = min(DP[currentNum], DP[south] + 1);
          }
        }

        if (j >= 1) {
          if (A[currentNum] < A[west]) {
            DP[currentNum] = min(DP[currentNum], DP[west] + 1);
          }
        }

        if (j <= N - 1) {
          if (A[currentNum] < A[east]) {
            DP[currentNum] = min(DP[currentNum], DP[east] + 1);
          }
        }
      }
    }
  }

  if (DP[N * N] == 100000) {
    cout << "-1" << endl;
    return 0;
  }

  cout << DP[N * N] << endl;
  return 0;
}
