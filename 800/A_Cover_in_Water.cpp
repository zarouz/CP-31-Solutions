#include <iostream>
#include <vector>
using namespace std;

bool findThreeDot(vector<char> &arr, int n) {
  bool flago = false;
  for (int i = 0; i < n - 2; i++) {
    if (arr[i] == '.' && arr[i + 1] == '.' && arr[i + 2] == '.') {
      flago = true;
      break;
    }
  }
  return flago;
}

void solve() {
  int n;
  cin >> n;
  vector<char> arr(n);
  int dotCount = 0;
  for (int i = 0; i < n; i++) {
    cin >> arr[i];
    if (arr[i] == '.') {
      dotCount++;
    }
  }

  bool threeDot = findThreeDot(arr, n);
  if (threeDot) {
    cout << 2 << endl;
  } else {
    cout << dotCount << endl;
  }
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
