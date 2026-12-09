// g++ -std=c++11 -o atcoder atcoder.cpp
// ./atcoder
// 2026/10/2

#include <algorithm>
#include <cmath>
#include <iostream>
#include <vector>

using namespace std;

int main() {
  int N;
  cin >> N;
  vector<int> A(N);
  for (int i = 0; i < N; i++) cin >> A[i];
  int right = lower_bound(A.begin(), A.end(), 0) - A.begin();
  int left = right - 1;
  int currentNum = 0;
  int ans = 0;

  sort(A.begin(), A.end());

  while (0 <= left || right < N) {
    if (left < 0) {
      ans += abs(currentNum - A[right]);
      currentNum = A[right];
      right++;
    } else if (N <= right) {
      ans += abs(currentNum - A[left]);
      currentNum = A[left];
      left--;
    } else {
      int rightDiff = abs(currentNum - A[right]);
      int leftDiff = abs(currentNum - A[left]);

      if (leftDiff < rightDiff) {
        ans += leftDiff;
        currentNum = A[left];
        left--;
      } else {
        ans += rightDiff;
        currentNum = A[right];
        right++;
      }
    }
  }

  cout << ans << endl;

  return 0;
}