#include <iostream>
using namespace std;

void solve() {
  int n;
  cin >> n;
  int sum = 0;
  for (int i = 0; i < n - 1; i++) {
    int temp;
    cin >> temp;
    sum += temp;
  }
  if (sum == 0) {
    cout << 0 << "\n";
  } else {
    cout << sum * -1 << "\n";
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
