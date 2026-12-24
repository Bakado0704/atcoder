// g++ -std=c++11 -o atcoder atcoder.cpp
// ./atcoder
// 2026/12/25

#include <algorithm>
#include <iostream>
#include <set>
#include <vector>

using namespace std;

int main() {
  int Q;
  cin >> Q;
  set<pair<string, int>> account;
  int index = 1;
  for (int i = 1; i <= Q; i++) {
    string query;
    cin >> query;
    auto it = account.lower_bound({query, 0});
    if (it != account.end()) {
      if (it->first == query) {
        cout << it->second << endl;
      } else {
        cout << index << endl;
        account.insert({query, index});
        index++;
      }
    } else {
      cout << index << endl;
      account.insert({query, index});
      index++;
    }
  }

  return 0;
}
