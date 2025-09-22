#include <iostream>
#include <vector>
using namespace std;

void solve() {
  int n;
  vector<int> arr;
  cin >> n;
  int count = 0;
  for (int i = 0; i < n; i++) {
    int x;
    cin >> x;
    arr.push_back(x);
    if (x == 2) {
      count++;
    }
  }
  if (count == 0) {
    cout << 1 << "\n";
    return;
  }
  if (count % 2 != 0) {
    cout << -1 << "\n";
    return;
  }
  int need = count / 2;
  int curr = 0;
  for (int i = 0; i < n; i++) {
    if (arr[i] == 2) {
      curr++;
    }
    if (curr == need) {
      cout << i + 1 << "\n";
      break;
    }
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
