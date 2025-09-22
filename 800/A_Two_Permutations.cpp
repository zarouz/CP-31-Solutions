#include <iostream>
using namespace std;

void solve() {
  int a, b, n;
  cin >> n >> a >> b;
  if (n == 1) {
    cout << "Yes\n";
    return;
  }
  if (b == n && a == n) {
    cout << "Yes\n";
    return;
  }
  if (a + b >= n - 1) {
    cout << "No\n";
    return;
  }

  cout << "Yes\n";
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
