#include <algorithm>
#include <iostream>
#include <string>
using namespace std;

void solve() {
  int n;
  cin >> n;
  string s;
  cin >> s;

  int current = 1;
  int maxo = 1;
  for (int i = 1; i < n; i++) {
    if (s[i] == s[i - 1]) {
      current++;

    } else {
      current = 1;
    }
    maxo = max(maxo, current);
  }
  cout << maxo + 1 << endl;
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
