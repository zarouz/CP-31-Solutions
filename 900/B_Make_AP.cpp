#include <iostream>

using namespace std;

void solve() {
  long long a, b, c;
  cin >> a >> b >> c;
  int d1 = b - a;
  int d2 = c - b;
  if (d1 == d2) {
    cout << "YES" << "\n";
    return;
  }

  // changing a
  if (((2 * b) - c) % a == 0 && ((2 * b) - c) > 0) {
    cout << "YES" << "\n";
    return;
  }
  // changing b
  if ((c + a) % 2 == 0 && ((c + a) / 2) % b == 0) {
    cout << "YES" << "\n";
    return;
  }
  // changing c
  if (((2 * b) - a) % c == 0 && ((2 * b) - a) > 0) {
    cout << "YES" << "\n";
    return;
  }
  cout << "NO" << "\n";
  return;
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