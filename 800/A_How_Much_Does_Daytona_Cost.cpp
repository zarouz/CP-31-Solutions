#include <iostream>
#include <vector>
using namespace std;

void solve() {
  int n, k;
  cin >> n >> k;
  vector<int> arr;
  bool flag = false;
  for (int i = 0; i < n; i++) {
    int elem;
    cin >> elem;
    if (elem == k) {
      flag = true;
    }
  }
  if (flag) {
    cout << "YES" << "\n";
  } else {
    cout << "NO" << "\n";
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
