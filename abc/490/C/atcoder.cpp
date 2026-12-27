// g++ -std=c++17 -o atcoder atcoder.cpp
// ./atcoder
// 2026/12/28

#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

int main() {
  int W;
  cin >> W;

  string U, B;
  cin >> U >> B;

  // 状態・i番目
  vector<vector<int>> dp(3, vector<int>(W, 0));
  dp[0][0] = 0;
  if (U[0] == '.') dp[1][0] = 1;
  if (B[0] == '.') dp[2][0] = 1;

  for (int i = 1; i < W; i++) {
    dp[0][i] = max({dp[0][i - 1], dp[1][i - 1], dp[2][i - 1]});

    if (U[i] == '.') {
      dp[1][i] = max(dp[0][i - 1], dp[2][i - 1]) + 1;
    }

    if (B[i] == '.') {
      dp[2][i] = max(dp[0][i - 1], dp[1][i - 1]) + 1;
    }
  }

  cout << max({dp[0][W - 1], dp[1][W - 1], dp[2][W - 1]}) << endl;

  return 0;
}