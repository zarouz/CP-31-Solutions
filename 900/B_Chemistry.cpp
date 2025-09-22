#include <iostream>
#include <string>
#include <unordered_map>

using namespace std;

void solve() {
  int n, k;
  cin >> n >> k;
  string s;
  cin >> s;
  if (n == 1) {
    cout << "YES" << endl;
    return;
  }
  unordered_map<char, int> mp;
  for (char c : s) {
    mp[c]++;
  }
  int oddCount = 0;

  for (auto it : mp) {
    if (it.second % 2 != 0) {
      oddCount++;
    }
  }
  if (oddCount - k <= 1) {
    cout << "YES" << endl;
    return;
  }
  cout << "NO" << endl;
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
