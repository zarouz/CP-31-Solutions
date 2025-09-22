#include <iostream>
#include <vector>
using namespace std;

void solve() {
  int n;
  cin >> n;
  vector<long long> a(n);
  for (int i = 0; i < n; i++) {
    cin >> a[i];
  }
  if (n == 1) {
    cout << 0 << "\n";
    return;
  }
  int count = 0;
  for (int i = n - 2; i >= 0; i--) {
    if (a[i + 1] == 0) {
      cout << -1 << "\n";
      return;
    }
    while (a[i] >= a[i + 1]) {
      if (a[i] == 0) {
        break;
      }
      a[i] = a[i] / 2;
      count++;
    }
  }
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