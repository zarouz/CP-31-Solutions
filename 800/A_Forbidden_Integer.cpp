#include <iostream>
using namespace std;

void solve() {
  int n, k, x;
  cin >> n >> k >> x;
  if (x != 1) {
    cout << "YES" << "\n";
    cout << n << "\n";
    for (int i = 0; i < n; i++) {
      cout << 1 << " ";
    }
    cout << "\n";
    return;
  }
  if (k == 1) {
    cout << "NO\n";
    return;
  }

  if (k == 2) {
    if (n % 2 == 0) {
      cout << "YES\n";
      int count = n / 2;
      cout << count << "\n";
      for (int i = 0; i < count; ++i) {
        cout << 2 << " ";
      }
      cout << "\n";
    } else {
      cout << "NO\n";
    }
    return;
  }

  if (k >= 3) {
    cout << "YES\n";
    if (n % 2 == 0) {
      // If n is even, make it with 2s.
      int count = n / 2;
      cout << count << "\n";
      for (int i = 0; i < count; ++i) {
        cout << 2 << " ";
      }
      cout << "\n";
    } else {
      // If n is odd, use one '3' and the rest '2's.
      // n - 3 will be an even number.
      int num_threes = 1;
      int num_twos = (n - 3) / 2;
      cout << num_twos + num_threes << "\n";
      cout << 3 << " ";
      for (int i = 0; i < num_twos; ++i) {
        cout << 2 << " ";
      }
      cout << "\n";
    }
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
