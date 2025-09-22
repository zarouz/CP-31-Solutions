#include <iostream>
#include <vector>
using namespace std;

bool isSorted(vector<int> &arr, int n) {

  bool result = true;
  for (int i = 0; i < n - 1; i++) {
    int j = i + 1;
    if (arr[j] < arr[i]) {
      result = false;
      break;
    }
  }
  return result;
}

bool canSort(vector<int> &arr, int n, int k) {
  if (n == 1) {
    return true;
  }

  if (k == 1) {
    if (isSorted(arr, n)) {
      return true;
    }
    return false;
  }
  return true;
}

void solve() {
  vector<int> arr;
  int n, k;
  cin >> n >> k;
  for (int i = 0; i < n; i++) {
    int elem;
    cin >> elem;
    arr.push_back(elem);
  }

  bool result = canSort(arr, n, k);
  result ? cout << "YES" << endl : cout << "NO" << endl;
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