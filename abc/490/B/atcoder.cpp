// g++ -std=c++17 -o atcoder atcoder.cpp
// ./atcoder
// 2026/12/26

#include <algorithm>
#include <cmath>
#include <iostream>
#include <vector>

using namespace std;

int main() {
  int N;
  cin >> N;
  vector<int> A(N);
  vector<int> B(N);
  for (int i = 0; i < N; i++) cin >> A[i];
  for (int i = 0; i < N; i++) cin >> B[i];

  int maxNum = 0;
  for (int i = 0; i < N; i++) {
    int num = 0;
    int startNum = A[0];
    A.push_back(startNum);
    A.erase(A.begin());
    for (int i = 0; i < N; i++) {
      if (A[i] == B[i]) {
        num++;
      }
    }
    maxNum = max(num, maxNum);
  }
  cout << maxNum << endl;
  return 0;
}