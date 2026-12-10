// g++ -std=c++11 -o atcoder atcoder.cpp
// ./atcoder
// 2026/12/10

#include <algorithm>
#include <cmath>
#include <iostream>
#include <vector>

using namespace std;

int main() {
  int N, K;
  cin >> N >> K;
  vector<int> Class(N, 0);
  for (int i = 0; i < N; i++) {
    int A;
    cin >> A;
    Class[A - 1]++;
  }
  sort(Class.begin(), Class.end());
  int maxNum = Class[Class.size() - 1];

  int count = 0;
  for (int i = 0; i < Class.size(); i++) {
    if (Class[i] == maxNum || Class[i] == maxNum - 1) {
      count++;
    }
  }

  cout << count << endl;    

  return 0;
}
