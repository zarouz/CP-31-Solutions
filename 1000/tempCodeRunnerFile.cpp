#include <climits>
#include <iostream>
#include <vector>

using namespace std;

void solve() {
  int n;
  cin >> n;

  vector<long long> min1ar;
  vector<long long> min2ar;

  for (int i = 0; i < n; ++i) {
    int m;
    cin >> m;

    long long min1 = LLONG_MAX;
    long long min2 = LLONG_MAX;

    for (int j = 0; j < m; ++j) {
      long long temp;
      cin >> temp;

      if (temp < min1) {
        min2 = min1;
        min1 = temp;
      } else {
        if (temp < min2) {
          min2 = temp;
        }
      }
    }

    // Add the found minimums to their respective vectors
    min1ar.push_back(min1);
    min2ar.push_back(min2);
  }
  for (int i = 0; i < n; i++) {
    cout << min1ar[i] << " " << min2ar[i] << "\n";
  }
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