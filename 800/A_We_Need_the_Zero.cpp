#include <iostream>

using namespace std;

void solve() {
  int n;
  cin >> n;
  if (n == 1) {
    int x;
    cin >> x;
    cout << x << "\n";
    return;
  }
  int x;
  cin >> x;
  int agrigateXOR = x;
  for (int i = 0; i < n - 1; i++) {
    cin >> x;
    agrigateXOR = agrigateXOR ^ x;
  }

  if (n % 2 == 0) {
    if (agrigateXOR == 0) {
      cout << 0 << "\n";
      return;
    }
    cout << -1 << "\n";
    return;
  }
  cout << agrigateXOR << "\n";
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
