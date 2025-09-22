#include <iostream>
#include <vector>
using namespace std;

void solve() {
  int n;
  cin >> n;
  vector<int> a(n);
  int minIdx = 0;
  int maxIdx = n - 1;
  for (int i = 0; i < n; i++) {
    cin >> a[i];
    if (a[i] < a[minIdx]) {
      minIdx = i;
    }
    if (a[maxIdx] < a[i]) {
      maxIdx = i;
    }
  }
  if (n == 0) {
    cout << 0 << "\n";
  }
  if (minIdx == 0 || maxIdx == n - 1) {
    cout << a[maxIdx] - a[minIdx] << "\n";
    return;
  }
  int ans = max(a[n - 1] - a[minIdx], a[maxIdx] - a[0]);

  // case 2 rotating whole array
  for (int i = 0; i < n - 1; i++) {
    int diff = a[i] - a[i + 1];
    ans = max(ans, diff);
  }
  cout << ans << "\n";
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
