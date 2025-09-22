#include <climits>
#include <iostream>

using namespace std;

void solve() {
  int n;
  cin >> n;
  int minAbs = INT_MAX;
  bool hasZero = false;

  for (int i = 0; i < n; i++) {
    int x;
    cin >> x;
    if (x == 0) {
      hasZero = true;
    }
    minAbs = min(minAbs, abs(x));
  }

  if (hasZero) {
    cout << 0 << "\n";
  } else {
    cout << minAbs << "\n";
  }
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  solve();
  return 0;
}