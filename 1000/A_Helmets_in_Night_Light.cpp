#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

void solve() {
  int n, p;
  cin >> n >> p;
  vector<int> a(n);
  int bn = 100000;
  vector<long long> b(bn, 0);
  for (int i = 0; i < n; i++) {
    cin >> a[i];
  }
  int pMinFlag = true;
  for (int i = 0; i < n; i++) {
    int temp;
    cin >> temp;
    b[temp] += a[i];
  }
  if (n == 1) {
    cout << p << "\n";
    b.clear();
    b.shrink_to_fit();
    return;
  }

  long long cost = p;
  int ptr = 0;
  n--;
  while (ptr < p && n > 0) {
    if (b[ptr] > 0) {
      long long shares = min((long long)n, b[ptr]);
      n -= shares;
      cost += (long long)shares * ptr;
    }
    ptr++;
  }
  if (n != 0) {
    cost += (long long)n * (long long)p;
  }
  cout << cost << "\n";
  b.clear();
  b.shrink_to_fit();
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