// g++ -std=c++11 -o atcoder atcoder.cpp
// ./atcoder
// 2026/12/6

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
  for (long long i = 0; i < K; i++) {
    vector<char> A;
    long long count = 0;
    for (long long u = 0; K * u + i < N; u++) {
      A.push_back(S[K * u + i]);
    }

    if (A.size() > 1) {
      for (long long j = 1; j < A.size(); j++) {
        if (j == A.size() - 1) {
          if (A[j] == 'o') {
            count++;
          }
        }

        if (A[j - 1] == 'o' && A[j] == '.') {
          count++;
        }
      }
    } else {
      if (A[0] == 'o') {
        count++;
      }
    }

    sum += count;
  }

  cout << sum << endl;

  return 0;
}
