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

  // ハズレの番号を入れる
  vector<int> A;

  for (int i = 0; i < N; i++) {
    if (S[i] == 'x') {
      A.push_back(i + 1);
    }
  }

  for (int k = 1; k <= N; k++) {
    if (k <= A.size()) {
      cout << A[k - 1] << endl;
    } else {
      cout << N << endl;
    }
  }

  cout << endl;
}