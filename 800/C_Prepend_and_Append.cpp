#include <deque>
#include <iostream>
using namespace std;

void solve() {
  int n;
  cin >> n;
  deque<char> q;
  string bin;
  cin >> bin;
  for (char x : bin) { // read as
    q.push_back(x);
  }
  int m;
  if (n == 1) {
    cout << 1 << "\n";
    return;
  }
  while (!q.empty() && ((q.front() == '0' && q.back() == '1') ||
                        (q.front() == '1' && q.back() == '0'))) {
    q.pop_front();
    q.pop_back();
  }
  cout << q.size() << "\n";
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
