// g++ -std=c++11 -o atcoder atcoder.cpp
// ./atcoder
// 2026/11/30

#include <algorithm>
#include <iostream>
#include <set>
#include <vector>

using namespace std;

int main() {
  int Q;
  cin >> Q;
  set<pair<string, int>> array;
  int index = 0;
  for (int i = 0; i < Q; i++) {
    string query;
    cin >> query;
    auto it = array.lower_bound({query, 0});
    // 存在する場合
    if (it != array.end()) {
      if (it->first == query) {
        cout << it->second << endl;
      } else {
        index++;
        array.insert({query, index});
        cout << index << endl;
      }
      // 存在しない場合
    } else {
      index++;
      array.insert({query, index});
      cout << index << endl;
    }
  }
  return 0;
}