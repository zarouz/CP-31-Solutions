#include <iostream>
#include <vector>
using namespace std;

void solve() {
  int n;
  cin >> n;
  if (n == 0) {
    cout << 0 << "\n";
    return;
  }
  vector<int> a;
  for (int i = 0; i < n; i++) {
    int c;
    cin >> c;
    a.push_back(c);
  }
  int count = 0;
  for (int i = 0; i < n - 1; i++) {
    if (a[i] % 2 == a[i + 1] % 2) {
      count++;
    }
  }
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
