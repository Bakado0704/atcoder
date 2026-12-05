// g++ -std=c++11 -o atcoder atcoder.cpp
// ./atcoder
// 2026/12/5

#include <algorithm>
#include <cmath>
#include <iostream>
#include <vector>

using namespace std;

int main() {
  int A, B;
  cin >> A >> B;
  double currentNum = A;
  double sum = 0;
  
  if (A * 2 <= B) {
    cout << "-1" << endl;
    return 0;
  }

  for (long long i = 0; i < 100; i++) {
    sum += currentNum;
    currentNum /= 2;
    if (sum >= B) {
      cout << i + 1 << endl;
      return 0;
    }
  }

  cout << "-1" << endl;
  return 0;
}