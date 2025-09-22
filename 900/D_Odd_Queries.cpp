#include <iostream>
#include <vector>
using namespace std;

void solve() {
  int n, q;
  cin >> n >> q;
  vector<long long> a(n + 1);
  a[0] = 0;

  for (int i = 1; i <= n; i++) {
    cin >> a[i];
    a[i] = a[i] + a[i - 1];
  }

  int state = a[n - 1] % 2 == 0 ? 1 : -1;
  for (int i = 0; i < q; i++) {
    long long l, r, k;
    cin >> l >> r >> k;

    long long newSum = a[n] - (a[r] - a[l - 1]) + (k * (r - l + 1));

    if (newSum % 2 == 1) {
      cout << "YES" << "\n";
    } else {
      cout << "NO" << "\n";
    }
  }
  return;
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(NULL);
  int t;
  cin >> t;
  while (t-- > 0)
    solve();
}
