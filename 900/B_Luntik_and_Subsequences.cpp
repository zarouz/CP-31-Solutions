#include <cmath>
#include <iostream>
#include <vector>
using namespace std;

void solve() {
  int n;
  cin >> n;
  vector<int> a(n);
  long long zeroC = 0;
  long long oneC = 0;
  for (int i = 0; i < n; i++) {
    cin >> a[i];
    if (a[i] == 0) {
      zeroC++;
    }
    if (a[i] == 1) {
      oneC++;
    }
  }
  long long result = (pow(2, zeroC))*oneC;
  cout << result << "\n";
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