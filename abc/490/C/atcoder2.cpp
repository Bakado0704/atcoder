// g++ -std=c++17 -o atcoder atcoder.cpp
// ./atcoder
// 2026/12/26

#include <algorithm>
#include <cmath>
#include <iostream>
#include <vector>

using namespace std;

int main() {
  int W;
  cin >> W;
  string U, B;
  cin >> U >> B;
  vector<char> array1;
  vector<char> array2;
  vector<int> A;
  for (int i = 0; i < W; i++) {
    if (i % 2 == 0) {
      array1.push_back(U[i]);
      array2.push_back(B[i]);
    } else {
      array2.push_back(U[i]);
      array1.push_back(B[i]);
    }
  }

  for (int i = 0; i < W; i++) {
    if (array1[i] == '#' && array2[i] == '#') {
      A.push_back(i);
    }
  }

  int maxNum = 0;
  if (A.size() > 0) {
    int startNum = 0;
    int endNum = A[0];
    for (int i = 0; i <= A.size(); i++) {
      if (i == A.size()) {
        endNum = W;
      } else {
        endNum = A[i];
      }

      int array1Num = 0;
      int array2Num = 0;

      for (int j = startNum; j < endNum; j++) {
        if (array1[j] == '.') array1Num++;
        if (array2[j] == '.') array2Num++;
      }

      maxNum += max(array1Num, array2Num);

      startNum = endNum + 1;
    }
  } else {
    int array1Num = 0;
    int array2Num = 0;

    for (int i = 0; i < W; i++) {
      if (array1[i] == '.') array1Num++;
      if (array2[i] == '.') array2Num++;
    }

    maxNum += max(array1Num, array2Num);
  }

  cout << maxNum << endl;

  return 0;
}