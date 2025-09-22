#include <iostream>
#include <vector>
using namespace std;

void solve() {
  int n;
  cin >> n;
  vector<int> a(n);
  int mino;
  for (int i = 0; i < n; i++) {
    cin >> a[i];
  }
  mino = a[0];
  if (n == 1) {
    cout << mino << "\n";
    return;
  }
  for (int i = 1; i < n; i++) {
    mino = mino & a[i];
  }
  cout << mino << "\n";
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