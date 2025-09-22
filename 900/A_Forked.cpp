#include <iostream>
#include <set>

using namespace std;

void solve() {
  long long a, b;
  long long xk, yk;
  long long xq, yq;
  cin >> a >> b >> xk >> yk >> xq >> yq;

  set<pair<long long, long long>> kingMoves, queenMoves;

  // 8 moves for king position
  kingMoves.insert({xk - a, yk - b});
  kingMoves.insert({xk - a, yk + b});
  kingMoves.insert({xk + a, yk - b});
  kingMoves.insert({xk + a, yk + b});
  kingMoves.insert({xk - b, yk - a});
  kingMoves.insert({xk - b, yk + a});
  kingMoves.insert({xk + b, yk - a});
  kingMoves.insert({xk + b, yk + a});

  // 8 moves for queen position
  queenMoves.insert({xq - a, yq - b});
  queenMoves.insert({xq - a, yq + b});
  queenMoves.insert({xq + a, yq - b});
  queenMoves.insert({xq + a, yq + b});
  queenMoves.insert({xq - b, yq - a});
  queenMoves.insert({xq - b, yq + a});
  queenMoves.insert({xq + b, yq - a});
  queenMoves.insert({xq + b, yq + a});

  int count = 0;
  for (auto &p : kingMoves) {
    if (queenMoves.count(p))
      count++;
  }

  cout << count << "\n";
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);
  int t;
  cin >> t;
  while (t--) {
    solve();
  }
  return 0;
}
