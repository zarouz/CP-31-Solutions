#include <iostream>
#include <string>
using namespace std;

void solve() {
  int n, m;
  cin >> n >> m;
  string x;
  string s;
  for (int i = 0; i < n; i++) {
    char c;
    cin >> c;
    x += c;
  }
  for (int i = 0; i < m; i++) {
    char c;
    cin >> c;
    s += c;
  }
  int count = 0;
  while (n < m) {
    n = n * 2;
    x += x;
    count++;
  }
  if (x.find(s) != string::npos) {
    cout << count << endl;
    return;
  } else {
    x += x;
    count++;
    if (x.find(s) != string::npos) {
      cout << count << endl;
      return;
    }
    cout << -1 << endl;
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
