#include <iostream>
#include <vector>
using namespace std;

int gcd(int a, int b) {
  if (b == 0)
    return a;
  return gcd(b, a % b);
}

int findMinDist(vector<int> &a, int n) {
  int ans = 0;
  int isSorted = true;
  for (int i = 0; i < n; i++) {
    while (a[i] - 1 != i) {
      isSorted = false;
      ans = gcd(ans, a[i] - 1 - i);
      swap(a[i], a[a[i] - 1]);
    }
  }
  if (isSorted) {
    return 1;
  }
  return ans;
}

void solve() {
  int n;
  cin >> n;
  vector<int> a(n);
  for (int i = 0; i < n; i++) {
    cin >> a[i];
  }
  if (n == 1) {
    cout << 1 << "\n";
    return;
  }
  int ans = findMinDist(a, n);
  cout << ans << "\n";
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
