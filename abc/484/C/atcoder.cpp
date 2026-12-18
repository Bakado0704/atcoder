// g++ -std=c++17 -o atcoder atcoder.cpp
// ./atcoder
// 2026/12/18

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
  int currentIndex = -1;
  for (int i = 0; i < N; i++) {
    if (A[i] != B[i]) {
      currentIndex = i;
      break;
    }
  }

  if (currentIndex == -1) {
    cout << "Yes" << endl;
    return 0;
  }

  if (currentIndex == N - 1) {
    cout << "No" << endl;
    return 0;
  }

  if (A[currentIndex] == B[currentIndex + 1]) {
    vector<int> AA(N);
    vector<int> BB(N);
    // Bを削除する
    AA = A;
    BB = B;
    int DiffNumA;
    int DiffNumB;
    DiffNumB = BB[currentIndex];
    BB.erase(BB.begin() + currentIndex);
    // Aを削除する
    for (int i = currentIndex; i < N; i++) {
      if (i == N - 1) {
        DiffNumA = AA[i];
        AA.erase(AA.begin() + i);
        break;
      }

      if (AA[i] != BB[i]) {
        DiffNumA = AA[i];
        AA.erase(AA.begin() + i);
        break;
      }
    }
    
    if (DiffNumA == DiffNumB && AA == BB) {
      cout << "Yes" << endl;
      return 0;
    }
  }

  if (A[currentIndex + 1] == B[currentIndex]) {
    // Aを削除する
    // Bを削除する
    vector<int> AA(N);
    vector<int> BB(N);
    // Bを削除する
    AA = A;
    BB = B;
    int DiffNumA;
    int DiffNumB;
    DiffNumA = AA[currentIndex];
    AA.erase(AA.begin() + currentIndex);
    // Bを削除する
    for (int i = currentIndex; i < N; i++) {
      if (i == N - 1) {
        DiffNumB = BB[i];
        BB.erase(BB.begin() + i);
        break;
      }

      if (AA[i] != BB[i]) {
        DiffNumB = BB[i];
        BB.erase(BB.begin() + i);
        break;
      }
    }

    if (DiffNumA == DiffNumB && AA == BB) {
      cout << "Yes" << endl;
      return 0;
    }
  }

  
  cout << "No" << endl;
  return 0;
}
