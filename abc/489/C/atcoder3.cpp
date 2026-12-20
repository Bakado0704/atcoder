// g++ -std=c++17 -o atcoder atcoder.cpp
// ./atcoder
// 2026/12/20

#include <algorithm>
#include <cmath>
#include <iostream>
#include <vector>

using namespace std;

int main() {
  int N, Q;
  cin >> N >> Q;
  vector<long long> L(N);
  vector<long long> R(N);
  long long num = 10e9;
  vector<long long> plus(num + 1, 0);
  vector<long long> minus(num + 1, 0);
  vector<long long> Plus(num + 1, 0);
  vector<long long> Minus(num + 1, 0);

  for (int i = 0; i < N; i++) {
    long long L, R;
    cin >> L >> R;
    plus[L]++;
    minus[R]++;
  }

  Plus[0] = plus[0];
  Minus[0] = minus[0];

  // PlusとMinusの完成
  for (int i = 1; i < num; i++) {
    Plus[i] = Plus[i - 1] + plus[i];
    Minus[i] = Minus[i - 1] + minus[i];
  }

  for (int i = 0; i < Q; i++) {
    long long S, E;
    cin >> S >> E;
    long long startS = Plus[S];
    long long startE = Plus[E - 1];
    long long endS = Minus[S];
    long long endE = Minus[E - 1];
    long long startDiff = abs(startS - startE);
    long long endDiff = abs(endS - endE);
    long long maxDiff = max(startDiff, endDiff);
    long long ans = startS - maxDiff;
    if (ans < 0) {
      cout << 0 << endl;
    } else {
      cout << startS - maxDiff << endl;
    }
  }

  return 0;
}