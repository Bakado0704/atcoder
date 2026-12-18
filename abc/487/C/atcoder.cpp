// g++ -std=c++17 -o atcoder atcoder.cpp
// ./atcoder
// 2026/12/16

#include <algorithm>
#include <iostream>
#include <queue>
#include <set>
#include <vector>

using namespace std;

int generateX(int k) {
  // 上
  if (k == 0) return 0;
  // 下
  if (k == 1) return 0;
  // 左
  if (k == 2) return -1;
  // 右
  return 1;
}

int generateY(int k) {
  // 上
  if (k == 0) return -1;
  // 下
  if (k == 1) return 1;
  // 左
  if (k == 2) return 0;
  // 右
  return 0;
}

int main() {
  int N;
  cin >> N;
  vector<vector<int>> A(N, vector<int>(N, 0));
  for (int i = 0; i < N; i++) {
    for (int j = 0; j < N; j++) {
      cin >> A[i][j];
    }
  }
  vector<vector<int>> dist(N, vector<int>(N, -1));

  queue<pair<int, int>> q;
  dist[0][0] = 1;
  q.push({0, 0});

  while (!q.empty()) {
    auto [i, j] = q.front();
    q.pop();
    for (int k = 0; k < 4; k++) {
      int ni = i + generateY(k);
      int nj = j + generateX(k);

      if (ni < 0 || ni > N - 1 || nj < 0 || nj > N - 1) {
        continue;
      }

      if (dist[ni][nj] != -1) {
        continue;
      }

      // 移行元のdistが奇数
      if (dist[i][j] % 2 == 1) {
        if (A[i][j] <= A[ni][nj]) {
          continue;
        }
      } else {
        if (A[i][j] >= A[ni][nj]) {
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
