// g++ -std=c++11 -o atcoder atcoder.cpp
// ./atcoder
// 2026/12/9

#include <algorithm>
#include <cmath>
#include <iostream>
#include <vector>

using namespace std;

int main() {
  int N;
  cin >> N;
  vector<int> A(N + 1);
  for (int i = 0; i < N; i++) cin >> A[i];
  sort(A.begin(), A.end());

  int RIndex = lower_bound(A.begin(), A.end(), 0) - A.begin();
  int LIndex = RIndex - 1;
  long long currentNum = 0;
  long long count = 0;

  while (0 <= LIndex || RIndex <= A.size() - 1) {
    long long RightDiff = abs(currentNum - A[RIndex]);
    long long LeftDiff = abs(currentNum - A[LIndex]);

    if (RIndex == A.size()) {
      // 左の計算
      count += LeftDiff;
      currentNum = A[LIndex];
      LIndex--;
      continue;
    }

    if (LIndex == -1) {
      // 右の計算
      count += RightDiff;
      currentNum = A[RIndex];
      RIndex++;
      continue;
    }

    if (RightDiff >= LeftDiff) {
      // 左の計算
      count += LeftDiff;
      currentNum = A[LIndex];
      LIndex--;
    } else {
      // 右の計算
      count += RightDiff;
      currentNum = A[RIndex];
      RIndex++;
    }
  }

  cout << count << endl;

  return 0;
}