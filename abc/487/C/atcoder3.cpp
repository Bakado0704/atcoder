// g++ -std=c++17 -o atcoder atcoder.cpp
// ./atcoder
// 2026/12/5

#include <algorithm>
#include <iostream>
#include <queue>
#include <vector>

using namespace std;

int generateX(int k) {
  // 上
  if (k == 0) return -1;
  // 下
  if (k == 1) return 1;
  // 左
  if (k == 2) return 0;
  // 右
  return 0;
}

int generateY(int k) {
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

  // 座標のキュー
  queue<pair<int, int>> q;

  dist[0][0] = 1;
  q.push({0, 0});

  while (!q.empty()) {
    auto [i, j] = q.front();
    q.pop();

    for (int k = 0; k < 4; k++) {
      int ni = i + generateX(k);
      int nj = j + generateY(k);

      // 範囲外
      if (ni < 0 || ni >= N || nj < 0 || nj >= N) {
        continue;
      }

      // 探索済み
      if (dist[ni][nj] != -1) {
        continue;
      }

      // 現在が奇数番目なら、次は小さいマス
      if (dist[i][j] % 2 == 1) {
        if (A[ni][nj] >= A[i][j]) {
          continue;
        }
      }

      // 現在が偶数番目なら、次は大きいマス
      else {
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
