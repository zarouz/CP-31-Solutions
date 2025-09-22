#include <iostream>

using namespace std;

void solve() {
  long long n;
  cin >> n;
  int pow2 = 0, pow3 = 0;
  while (n % 2 == 0) {
    n /= 2;
    pow2++;
  }
  while (n % 3 == 0) {
    n /= 3;
    pow3++;
  }
  if (n != 1 || pow2 > pow3) {
    cout << -1 << "\n";
    return;
  }
  int countMUL2 = pow3 - pow2;
  int countDIV6 = pow3;
  int count = countMUL2 + countDIV6;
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