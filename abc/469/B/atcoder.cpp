// g++ -std=c++17 -o atcoder atcoder.cpp
// ./atcoder
// 2026/12/27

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
  vector<char> array;
  array.push_back('x');

  for (int i = 0; i < N; i++) {
    array.push_back(S[i]);
  }

  array.push_back('x');

  int ans = 0;
  int currentNum = 0;
  for (int i = 0; i < array.size(); i++) {
    if (array[i] == 'x') {
      currentNum++;
    } else {
      currentNum = 0;
    }

    if (currentNum >= 3) {
      ans++;
    }
  }

  cout << ans << endl;
  return 0;
}