#include <cmath>
#include <iostream>
#include <string>
using namespace std;

void solve() {
  int n;
  cin >> n;
  if (n < 10) {
    cout << n << "\n";
    return;
  }
  int digits = int(log10(n)) + 1;
  int ans = 9 * (digits - 1);
  string s = to_string(abs(n));
  ans += s[0] - '0';
  cout << ans << "\n";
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
