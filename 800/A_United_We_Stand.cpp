#include <iostream>
#include <vector>
using namespace std;

void solve() {
  int n;
  cin >> n;
  vector<int> arr;
  for (int i = 0; i < n; i++) {
    int temp;
    cin >> temp;
    arr.push_back(temp);
  }
  // checking for impossible result;
  sort(arr.begin(), arr.end());
  if (n == 1 || arr[0] == arr[n - 1]) {
    cout << -1 << "\n";
    return;
  }
  vector<int> b;
  vector<int> c;

  int minVal = arr[0];
  for (int x : arr) {
    if (x == minVal)
      b.push_back(x);
    else
      c.push_back(x);
  }
  cout << b.size() << " " << c.size() << "\n";
  for (int i = 0; i < b.size(); i++) {
    cout << b[i] << " ";
  }
  cout << "\n";
  for (int i = 0; i < c.size(); i++) {
    cout << c[i] << " ";
  }
  cout << "\n";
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
