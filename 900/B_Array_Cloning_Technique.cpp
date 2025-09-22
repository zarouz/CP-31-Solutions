#include <climits>
#include <iostream>
#include <unordered_map>
#include <vector>

using namespace std;

void solve() {
  int n;
  cin >> n;
  vector<int> a(n);
  unordered_map<int, int> mp;
  for (int i = 0; i < n; i++) {
    cin >> a[i];
    mp[a[i]]++;
  }

  if (n == 1) {
    cout << 0 << "\n";
    return;
  }

  int maxC = INT_MIN;
  for (const auto itr : mp) {
    if (maxC < itr.second) {
      maxC = itr.second;
    }
  }
  int count = 0;

  int swap_ops = n - maxC;
  count += swap_ops;
  int clone_ops = 0;
  int num_correct = maxC;

  while (num_correct < n) {
    clone_ops++;
    num_correct *= 2;
  }
  count += clone_ops;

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