// g++ -std=c++11 -o atcoder atcoder.cpp
// ./atcoder
// 2026/12/20

#include <algorithm>
#include <cmath>
#include <iostream>
#include <vector>

using namespace std;

int main() {
  long long N, K, T;
  cin >> N >> K >> T;
  vector<int> A(N);
  for (int i = 0; i < N; i++) cin >> A[i];
  long long index = 0;
  long long count = 0;
  long long tail = 0;
  sort(A.begin(), A.end());
  while (true) {
    // Aがなくなったら終了
    if (index > A.size() - 1) break;

    // 入力値がTを超えていたら終了
    long long input = A[index];
    if (input >= T) break;

    // tailがTを超えていたら終了
    if (tail >= T) break;

    if (tail < input) {
      long long diff = input - tail;
      long long tmp = diff / K;
      if (diff % K != 0) tmp++;

      count += tmp;
      tail = tail + tmp * K;
    } else {
      tail = A[index] + K;
      index++;
    }
  }

  if (tail < T) {
    long long lastDiff = T - tail;
    long long lastTmp = lastDiff / K;
    if (lastDiff % K != 0) lastTmp++;
    count += lastTmp;
  }

  cout << count << endl;

  return 0;
}
