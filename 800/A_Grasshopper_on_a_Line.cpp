#include <iostream>
using namespace std;

void solve() {
  int x, k;
  cin >> x >> k;
  if (x % k == 0) {
    cout << 2 << "\n";
    cout << x - 1 << " " << 1 << "\n";
  } else {
    cout << 1 << "\n";
    cout << x << "\n";
  }
  return;
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);
  int t;
  cin >> t;
  while (t-- > 0) {
    solve();
  }
  return 0;
}