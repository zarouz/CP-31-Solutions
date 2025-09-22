#include <climits>
#include <iostream>
#include <vector>
using namespace std;

void solve() {
  int n;
  cin >> n;
  vector<int> arr;
  int min_dif = INT_MAX;
  for (int i = 0; i < n; i++) {
    int temp;
    cin >> temp;
    arr.push_back(temp);
  }

  for (int i = 0; i < n - 1; i++) {
    if (arr[i + 1] < arr[i]) {
      min_dif = 0;
      break;
    }

    min_dif = min((arr[i + 1] - arr[i]) / 2 + 1, min_dif);
  }
  cout << min_dif << "\n";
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
