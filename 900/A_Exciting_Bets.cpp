#include <iostream>

using namespace std;

void solve() {
  long long a, b;
  cin >> a >> b;
  long long d = abs(a - b);
  if (d == 0) {
    cout << 0 << " " << 0 << "\n";
    return;
  }
  long long s1 = a % d;
  long long step = min(s1, d - s1);

  cout << d << " " << abs(step) << "\n";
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