// g++ -std=c++11 -o atcoder atcoder.cpp
// ./atcoder
// 2026/12/7

#include <algorithm>
#include <cmath>
#include <iostream>
#include <vector>

using namespace std;

int main() {
  long long N, K;
  string S;
  cin >> N >> K >> S;
  long long sum = 0;

  for (long long remain = 0; remain < K; remain++) {
    vector<char> A;
    for (long long i = 0; i * K + remain < N; i++) {
      A.push_back(S[i * K + remain]);
    }

    if (A.size() > 1) {
      int count = 0;
      for (long long i = 1; i < A.size(); i++) {
        if (i == A.size() - 1) {
          if (A[i] == 'o') {
            count++;
          }
        }
        if (A[i] == '.' && A[i - 1] == 'o') {
          count++;
        }
      }
      sum += count;
    } else {
      if (A[0] == 'o') {
        sum += 1;
      }
    }
  }

  cout << sum << endl;

  return 0;
}
