#include <iostream>
#include <vector>
using namespace std;

void solve() {
  int n;
  cin >> n;
  vector<int> a(n);

  for (int i = 0; i < n; i++) {
    cin >> a[i];
  }
  int count = 0;
  if (a[0] != 0) {
    count++;
  }
  for (int i = 1; i < n; i++) {

    if (a[i - 1] == 0 && a[i] != 0) {
      count++;
    }
  }
  cout << min(count, 2) << "\n";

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
