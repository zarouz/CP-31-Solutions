#include <iostream>
#include <vector>
using namespace std;

pair<vector<int>, int> getResult(vector<int> b, int n) {
  vector<int> a;
  a.push_back(b[0]);
  for (int i = 1; i < n; i++) {
    if (b[i - 1] <= b[i]) {
      a.push_back(b[i]);
    } else {
      a.push_back(1); // force a decrease
      a.push_back(b[i]);
    }
  }
  return make_pair(a, a.size());
}

void solve() {
  int n, m;
  cin >> n;
  vector<int> inp;
  for (int i = 0; i < n; i++) {
    int temp;
    cin >> temp;
    inp.push_back(temp);
  }

  pair<vector<int>, int> result = getResult(inp, n);
  cout << result.second << "\n";
  for (int i = 0; i < result.second; i++) {
    cout << result.first[i] << " ";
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
