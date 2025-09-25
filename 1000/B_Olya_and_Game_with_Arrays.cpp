#include <climits>
#include <iostream>
#include <vector>

using namespace std;

void solve() {
  int n;
  cin >> n;
  vector<long long> min2ar;
  long long min2Sum = 0;
  long long globalMin = INT_MAX;

  for (int i = 0; i < n; ++i) {
    int m;
    cin >> m;

    long long min1 = LLONG_MAX;
    long long min2 = LLONG_MAX;

    for (int j = 0; j < m; ++j) {
      long long temp;
      cin >> temp;
      globalMin = min(temp, globalMin);

      if (temp < min1) {
        min2 = min1;
        min1 = temp;
      } else {
        if (temp < min2) {
          min2 = temp;
        }
      }
    }
    min2ar.push_back(min2);
    min2Sum += min2;
  }

  if (n == 1) {
    cout << globalMin << "\n";
    return;
  }
  long long globalMax = INT_MIN;
  for (int i = 0; i < n; i++) {
    globalMax = max(globalMax, globalMin + min2Sum - min2ar[i]);
  }
  cout << globalMax << "\n";
  min2ar.clear();
  min2ar.shrink_to_fit();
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