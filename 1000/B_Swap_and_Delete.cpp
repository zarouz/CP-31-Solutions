#include <iostream>

using namespace std;

void solve() {
  string s;
  cin >> s;
  int n = s.length();
  int oneCount = 0;
  int zeroCount = 0;
  for (int i = 0; i < n; i++) {
    if (s[i] == '1') {
      oneCount++;
    } else {
      zeroCount++;
    }
  }

  if (n == 1) {
    cout << 1 << endl;
    return;
  }

  int minCount = min(oneCount, zeroCount);
  int maxCount = n - minCount;
  int deleteCount = maxCount - minCount;
  int l = 2 * minCount;
  oneCount = minCount;
  zeroCount = minCount;
  int ans = -1;
  for (int i = 0; i < l; i++) {
    if (s[i] == '1') {
      if (oneCount == 0) {
        break;
      }
      oneCount--;
      ans = i;
    } else {
      if (zeroCount == 0) {
        break;
      }
      zeroCount--;
      ans = i;
    }
  }
  ans = l - (ans + 1) + deleteCount;
  cout << ans << endl;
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