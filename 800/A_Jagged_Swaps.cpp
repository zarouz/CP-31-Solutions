#include <iostream>
#include <vector>
using namespace std;

bool canSort(vector<int> &arr, int n, int sum) {
  if (sum != n * (n + 1) / 2) {
    return false;
  }

  bool keeplooping = true;
  while (keeplooping) {
    keeplooping = false;
    for (int i = 1; i < n - 1; i++) {
      if ((arr[i - 1] < arr[i]) && (arr[i + 1] < arr[i])) {
        arr[i] += arr[i + 1];
        arr[i + 1] = arr[i] - arr[i + 1];
        arr[i] = arr[i] - arr[i + 1];
        keeplooping = true;
      }
    }
  }
  bool result = true;
  for (int i = 1; i < n; i++) {
    if (arr[i - 1] > arr[i]) {
      result = false;
      break;
    }
  }
  return result;
}

void solve() {
  int n;
  cin >> n;
  vector<int> arr;
  int sum = 0;
  for (int i = 0; i < n; i++) {
    int elem;
    cin >> elem;
    sum += elem;
    arr.push_back(elem);
  }
  bool result = canSort(arr, n, sum);
  if (result) {
    cout << "YES" << endl;
  } else {
    cout << "NO" << endl;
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
