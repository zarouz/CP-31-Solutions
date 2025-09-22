#include <iostream>
using namespace std;

void solve() {
  long long n;
  cin >> n;
  if (n % 2 == 1 || n < 4) {
    cout << -1 << "\n";
    return;
  }
  // calculating min buses
  long long mino;
  mino = (n + 5) / 6;

  // calculating max buses
  long long maxo;
  maxo = n / 4;
  cout << mino << " " << maxo << "\n";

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
