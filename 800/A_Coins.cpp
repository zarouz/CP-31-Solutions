#include <iostream>

using namespace std;

void solve() {
  long long n, k;
  cin >> n >> k;
  if (k == 1 || k == n) {
    cout << "YES\n";
    return;
  }
  if ((n & 1) == 0) {
    cout << "YES\n";
    return;
  }
  if ((n & 1) == 1 && (k & 1) == 1) {
    cout << "YES\n";
    return;
  }
  cout << "NO\n";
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
