#include <iostream>

using namespace std;

long long evenStart(long long x, long long n) {
  long long idx = n % 4;

  if (idx == 0) {
    return x;
  }
  if (idx == 1) {
    return x - n;
  }
  if (idx == 2) {
    return x + 1;
  }
  return x + n + 1;
}

long long oddStart(long long x, long long n) {
  long long idx = n % 4;
  if (idx == 0) {
    return x;
  }
  if (idx == 1) {
    return x + n;
  }
  if (idx == 2) {
    return x - 1;
  }
  return x - n - 1;
}

void solve() {
  long long x, n;
  cin >> x >> n;

  long long solPos;
  if (x % 2 == 0) {
    solPos = evenStart(x, n);
  } else {
    solPos = oddStart(x, n);
  }

  cout << solPos << "\n";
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