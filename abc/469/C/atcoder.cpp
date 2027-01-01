// g++ -std=c++17 -o atcoder atcoder.cpp
// ./atcoder
// 2026/1/1

#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
  int N;
  string S;
  cin >> N >> S;

  vector<int> A;

  for (int i = 0; i < N; i++) {
    if (S[i] == 'x') {
      A.push_back(i + 1);
    }
  }

  for (int i = 1; i <= N; i++) {
    if (i <= A.size()) {
      cout << A[i - 1] << endl;
    } else {
      cout << N << endl;
    }
  }
  cout << endl;
}