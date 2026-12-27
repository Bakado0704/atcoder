// g++ -std=c++17 -o atcoder atcoder.cpp
// ./atcoder
// 2026/12/27

#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

int main() {
  int W;
  cin >> W;

  string U, B;
  cin >> U >> B;

  vector<vector<int>> dp(W, vector<int>(3, 0));

  dp[0][0] = 0;
  if (U[0] == '.') dp[0][1] = 1;
  if (B[0] == '.') dp[0][2] = 1;

  for (int i = 1; i < W; i++) {
    // あえて置かないケース
    dp[i][0] = max({dp[i - 1][0], dp[i - 1][1], dp[i - 1][2]});

    // 上に置く場合
    if (U[i] == '.') {
      dp[i][1] = max(dp[i - 1][0], dp[i - 1][2]) + 1;
    }

    // 下に置く場合
    if (B[i] == '.') {
      dp[i][2] = max(dp[i - 1][0], dp[i - 1][1]) + 1;
    }
  }

  cout << max({dp[W - 1][0], dp[W - 1][1], dp[W - 1][2]}) << endl;

  return 0;
}