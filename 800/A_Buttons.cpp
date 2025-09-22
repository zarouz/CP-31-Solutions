#include <iostream>
using namespace std;

void solve() {
  int a, b, c;
  cin >> a;
  cin >> b;
  cin >> c;
  if (c % 2 == 0) {
    if (a >= b + 1) {
      cout << "First" << "\n";
      return;
    }
    cout << "Second" << "\n";
    return;
  } else {
    if (b >= a + 1) {
      cout << "Second" << "\n";
      return;
    }
    cout << "First" << "\n";
    return;
  }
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
