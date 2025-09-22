#include <climits>
#include <iostream>
#include <vector>
using namespace std;

int getMin4(int k, vector<int> &a) {
  int divCount = 0;
  int n = a.size();
  int sol = INT_MAX;
  for (int i = 0; i < n; i++) {
    if (a[i] % 4 == 0) {
      return 0;
    }
    if (a[i] % 2 == 0) {
      divCount++;
    }
    sol = min(sol, k - (a[i] % k));
  }
  if (divCount >= 2) {
    return 0;
  }
  return min(2 - divCount, sol);
}
int getMinNot4(int k, vector<int> &a) {
  int sol = INT_MAX;
  int n = a.size();
  for (int i = 0; i < n; i++) {
    if (a[i] % k == 0) {
      return 0;
    }
    sol = min(sol, k - (a[i] % k));
  }
  return sol;
}

int findMIN(int k, vector<int> &a) {
  int sol;
  if (k == 4) {
    sol = getMin4(k, a);
    return sol;
  }
  sol = getMinNot4(k, a);
  return sol;
}

void solve() {
  int n, k;
  cin >> n >> k;
  vector<int> a(n);

  for (int i = 0; i < n; i++) {
    cin >> a[i];
  }
  int sol = findMIN(k, a);

  cout << sol << "\n";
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