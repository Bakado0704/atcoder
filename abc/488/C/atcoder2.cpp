// g++ -std=c++17 -o atcoder atcoder.cpp
// ./atcoder
// 2026/12/12

#include <algorithm>
#include <cmath>
#include <iostream>
#include <vector>

using namespace std;

int main() {
  int N;
  cin >> N;
  string S;
  cin >> S;

  int nNum = 0;
  for (int i = 0; i < N; i++) {
    if (S[i] == '1') {
      nNum++;
    }
  }

  int maxNum = 0;
  int currentNum = 0;

  for (int i = 0; i < N; i++) {
    if (i >= nNum) {
      if (S[i - nNum] == '1') {
        currentNum--;
      }
    }

    if (S[i] == '1') {
      currentNum++;
      maxNum = max(maxNum, currentNum);
    }
  }

  cout << nNum - maxNum << endl;

  return 0;
}