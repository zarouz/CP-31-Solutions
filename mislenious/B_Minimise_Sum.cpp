#include <iostream>
using namespace std;

void solve() {
  int n;
  cin >> n;
  vector<int> arr;

  int minVal = INT_MAX;
  int prefSum = 0;
  for (int i = 0; i < n; i++) {
    int x;
    cin >> x;

    if (x < minVal) {
      minVal = x;
    }

    prefSum += minVal;

    arr.push_back(x);
  }
  int sum = arr[0] + arr[1];
  int result = min(sum, prefSum);

  cout << result << endl;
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