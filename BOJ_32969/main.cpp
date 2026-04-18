#include <algorithm>
#include <bit>
#include <chrono>
#include <cmath>
#include <cstdint>
#include <deque>
#include <iomanip>
#include <iostream>
#include <limits>
#include <map>
#include <numeric>
#include <queue>
#include <ranges>
#include <set>
#include <sstream>
#include <stack>
#include <string>
#include <tuple>
#include <utility>
#include <vector>

using namespace std;

using ll = int64_t;
using vl = vector<ll>;

bool checker(const string& s, const string& t) {
  ll n = s.length();
  ll m = t.length();

  if (n < m) return false;

  for (auto i = 0; i <= n - m; ++i) {
    const auto& subs = s.substr(i, m);
    if (subs == t) return true;
  }

  return false;
}

int main() {
  ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  string s;
  while (cin >> s) {
    for (auto&& c : s) {
      if ('A' <= c && c <= 'Z') {
        c += ('a' - 'A');
      }
    }

    if (checker(s, "social") || checker(s, "history") ||
        checker(s, "language") || checker(s, "literacy")) {
      cout << "digital humanities";
      return 0;
    }

    if (checker(s, "bigdata") || checker(s, "public") ||
        checker(s, "society")) {
      cout << "public bigdata";
      return 0;
    }
  }

  return 0;
}
