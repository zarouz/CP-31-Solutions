#include <algorithm>
#include <iostream>
#include <set>
#include <vector>
using namespace std;

void solve() {
  int n;
  vector<int> a;
  set<int> s;
  cin >> n;
  for (int i = 0; i < n; i++) {
    int x;
    cin >> x;
    a.push_back(x);
    s.insert(x);
  }
  sort(a.begin(), a.end(), greater<int>());
  if (s.size() == 1) {
    cout << "NO" << "\n";
    return;
  }
  cout << "YES" << "\n";
  cout << a[n - 1] << " ";
  for (int i = 0; i < n - 1; i++) {
    cout << a[i] << " ";
  }
  cout << "\n";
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
