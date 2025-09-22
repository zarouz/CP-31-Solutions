#include <iostream>

using namespace std;

void solve() {
  int summ = 0;
  int oddCount = 0;
  int evenCount = 0;
  int n;
  cin >> n;
  for (int i = 0; i < n; i++) {
    int temp;
    cin >> temp;
    summ += temp;
    temp % 2 == 0 ? evenCount++ : oddCount++;
  }
  if (n == 2) {
    if (evenCount == 1 && oddCount == 1) {
      cout << "NO" << "\n";
      return;
    }
    cout << "YES" << "\n";
    return;
  }

  if (summ % 2 != 0) {
    cout << "NO" << "\n";
    return;
  }

  cout << "YES" << "\n";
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
