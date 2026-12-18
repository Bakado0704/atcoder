// g++ -std=c++11 -o atcoder atcoder.cpp
// ./atcoder
// 2026/12/18

#include <algorithm>
#include <cmath>
#include <iostream>
#include <vector>

using namespace std;

int main() {
  long long N;
  cin >> N;
  vector<long long> array;
  int currentNum = 0;
  int count = 1;
  for (int i = 0; i < N; i++) {
    int num;
    cin >> num;

    if (i == 0) {
      currentNum = num;
      continue;
    }

    if (i == N - 1) {
      if (currentNum == num) {
        count++;
        array.push_back(count);
        break;
      } else {
        array.push_back(count);
        count = 1;
        array.push_back(count);
        break;
      }
    }

    if (currentNum == num) {
      count++;
      continue;
    } else {
      array.push_back(count);
      count = 1;
      currentNum = num;
      continue;
    }
  }

  for (int i = 0; i < array.size(); i++) {
    if (i == 0) {
      for (int j = 0; j < array[0]; j++) {
        cout << array[0] - j << endl;
      }
      continue;
    }

    if (i == array.size() - 1) {
      for (int j = 1; j <= array[i]; j++) {
        cout << j << endl;
      }
      break;
    }

    for (int j = 1; j <= array[i]; j++) {
      int divide = array[i] / 2;
      if (j > divide) {
        cout << array[i] - j + 1 << endl;
      } else {
        cout << j << endl;
      }
    }
  }

  return 0;
}
