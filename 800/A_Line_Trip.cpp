#include <iostream>
#include <vector>
using namespace std;

void solve() {
  int n, x;
  cin >> n >> x;
  vector<int> road;
  int maxDist = 0;
  for (int i = 0; i < n; i++) {
    int gasStation;
    cin >> gasStation;
    road.push_back(gasStation);
  }
  maxDist = (x - road[n - 1]) * 2;

  for (int i = 1; i < n; i++) {
    if (road[i] - road[i - 1] > maxDist) {
      maxDist = road[i] - road[i - 1];
    }
  }

  road[0] > maxDist ? maxDist = road[0] : maxDist = maxDist;

  cout << maxDist << endl;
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