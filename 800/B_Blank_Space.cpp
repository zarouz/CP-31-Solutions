#include <iostream>
#include <stack>
#include <vector>
using namespace std;

void solve() {
  stack<int> s;
  int n;
  cin >> n;
  vector<int> arr;
  int maxCount = 0;
  for (int i = 0; i < n; i++) {
    int x;
    cin >> x;
    arr.push_back(x);
    if (x == 0) {
      s.push(i);
      maxCount = max(maxCount, (int)s.size());
    } else {
      while (!s.empty()) {
        s.pop();
      }
    }
  }
  cout << maxCount << "\n";
  return;
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);
  int t;
  cin >> t;
  while (t-- > 0) {
    solve();
  }
  return 0;
}