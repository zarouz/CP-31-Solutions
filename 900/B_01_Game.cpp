#include <iostream>

using namespace std;

void solve() {
  string s;
  cin >> s;
  int n = s.length();
  int zeroCount = 0;
  int oneCount = 0;
  if (n == 1) {
    cout << "NET\n";
    return;
  }
  for (int i = 0; i < n; i++) {
    if (s[i] == '0') {
      zeroCount++;
    } else {
      oneCount++;
    }
  }
  int count = min(zeroCount, oneCount);

  if (count % 2 == 0) {
    cout << "NET\n";
  } else {
    cout << "DA\n";
  }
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