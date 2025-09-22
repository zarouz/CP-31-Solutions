#include <iostream>

using namespace std;

void solve() {
  int a, b, c, d;
  cin >> a >> b >> c >> d;
  if (b > d) {
    cout << -1 << "\n";
    return;
  }
  int newA = a + d - b;
  if (newA < c) {
    cout << -1 << "\n";
    return;
  }
  int count = d - b + newA - c;
  cout << count << "\n";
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
