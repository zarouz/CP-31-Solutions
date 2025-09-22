#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

void solve() {
  long long a, b, n;
  cin >> a >> b >> n;
  vector<long long> x(n);
  for (int i = 0; i < n; i++)
    cin >> x[i];

  sort(x.begin(), x.end());

  long long time = b;
  for (int i = 0; i < n; i++) {
    time += min(x[i], a - 1);
  }
  cout << time << "\n";
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(NULL);
  int t;
  cin >> t;
  while (t--)
    solve();
}
