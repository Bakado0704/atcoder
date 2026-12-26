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
  if (A.size() > 1) {
    for (int i = 0; i < A.size(); i++) {
      int array1Num = 0;
      int array2Num = 0;

      // 最初
      if (i == 0) {
        if (A[i] == 0) {
          if (i + 1 < W) {
            int start = 1;
            int end = A[i + 1];

            for (int i = start; i < end; i++) {
              if (array1[i] == '.') array1Num++;
              if (array2[i] == '.') array2Num++;
            }
          } else {
            int start = 1;
            int end = W;

            for (int i = start; i < end; i++) {
              if (array1[i] == '.') array1Num++;
              if (array2[i] == '.') array2Num++;
            }
          }
        } else {
          if (i + 1 < W) {
            int start = 0;
            int end = A[i + 1];

            for (int i = start; i < end; i++) {
              if (array1[i] == '.') array1Num++;
              if (array2[i] == '.') array2Num++;
            }
          } else {
            int start = 0;
            int end = W;

            for (int i = start; i < end; i++) {
              if (array1[i] == '.') array1Num++;
              if (array2[i] == '.') array2Num++;
            }
          }
        }
        maxNum += max(array1Num, array2Num);
        continue;
      }

      // 最後
      if (i == A.size() - 1) {
        if (A[i] == W - 1) {
          break;
        } else {
          int start = A[i] + 1;
          int end = W;

          for (int i = start; i < end; i++) {
            if (array1[i] == '.') array1Num++;
            if (array2[i] == '.') array2Num++;
          }
        }
        maxNum += max(array1Num, array2Num);
        continue;
      }

      if (i + 1 < W) {
        // 中間
        int start = A[i] + 1;
        int end = A[i + 1];

        for (int i = start; i < end; i++) {
          if (array1[i] == '.') array1Num++;
          if (array2[i] == '.') array2Num++;
        }

        maxNum += max(array1Num, array2Num);
      } else {
        // 中間
        int start = A[i] + 1;
        int end = W;

        for (int i = start; i < end; i++) {
          if (array1[i] == '.') array1Num++;
          if (array2[i] == '.') array2Num++;
        }

        maxNum += max(array1Num, array2Num);
      }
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