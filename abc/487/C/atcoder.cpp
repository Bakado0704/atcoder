// g++ -std=c++17 -o atcoder atcoder.cpp
// ./atcoder
// 2026/12/9

#include <algorithm>
#include <iostream>
#include <queue>
#include <vector>

using namespace std;

int genI(int k) {
  // 上
  if (k == 0) return -1;
  // 下
  if (k == 1) return 1;
  // 左
  if (k == 2) return 0;
  // 右
  return 0;
}

int genJ(int k) {
  // 上
  if (k == 0) return 0;
  // 下
  if (k == 1) return 0;
  // 左
  if (k == 2) return -1;
  // 右
  return 1;
}

int main() {
  int N;
  cin >> N;

  vector<vector<int>> A(N, vector<int>(N));
  // A[i][j]における食べた最小個数
  vector<vector<int>> dist(N, vector<int>(N, -1));

  for (int i = 0; i < N; i++) {
    for (int j = 0; j < N; j++) {
      cin >> A[i][j];
    }
  }

  queue<pair<int, int>> q;

  dist[0][0] = 1;
  q.push({0, 0});

  while (!q.empty()) {
    auto [i, j] = q.front();
    q.pop();



    for (int k = 0; k < 4; k++) {
      int ni = i + genI(k);
      int nj = j + genJ(k);

      if (ni < 0 || ni >= N || nj < 0 || nj >= N) {
        continue;
      }

      if (dist[ni][nj] != -1) {
        continue;
      }

      // 元いた場所が奇数
      if (dist[i][j] % 2 == 1) {
        if (A[ni][nj] >= A[i][j]) {
          continue;
        }
        // 元いた場所が偶数
      } else {
        if (A[ni][nj] <= A[i][j]) {
          continue;
        }
      }

      dist[ni][nj] = dist[i][j] + 1;
      q.push({ni, nj});
    }
  }

  cout << dist[N - 1][N - 1] << endl;

  return 0;
}
