#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

void solve() {
  int n, k;
  cin >> n >> k;
  vector<int> a(n);
  for (int i = 0; i < n; i++) {
    cin >> a[i];
  }
  if (n == 1) {
    cout << 0 << "\n";
    return;
  }
  sort(a.begin(), a.end());
  int cluster = 1;
  int max_cluster = 1;
  for (int i = 1; i < n; i++) {
    if (a[i] - a[i - 1] <= k) {
      cluster++;
    } else {
      max_cluster = max(max_cluster, cluster);
      cluster = 1;
    }
  }
  max_cluster = max(max_cluster, cluster);
  cout << n - max_cluster << "\n";
  return;
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(NULL);
  int t;
  cin >> t;
  while (t--)
    solve();
}
