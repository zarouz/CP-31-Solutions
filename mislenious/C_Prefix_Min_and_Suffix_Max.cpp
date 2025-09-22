#include <climits>
#include <iostream>
#include <vector>
using namespace std;

string getResult(vector<int> &arr, vector<int> &pDP, vector<int> &sDP, int n) {
  string result = "1"; // 1st element always 1
  for (int i = 1; i < n - 1; i++) {
    int left = pDP[i - 1];
    int right = sDP[i + 1];
    if (arr[i] < left || arr[i] > right) {
      result += '1';
    } else {
      result += '0';
    }
  }

  // append 1 for the last element;
  result += '1';
  return result;
}

void solve() {
  int n;
  cin >> n;
  vector<int> arr;
  vector<int> pDP;
  vector<int> sDP(n);
  int mino = INT_MAX;
  for (int i = 0; i < n; i++) {
    int elem;
    cin >> elem;
    if (elem < mino) {
      mino = elem;
    }
    arr.push_back(elem);
    pDP.push_back(mino);
  }
  // basecase for sdp
  sDP[n - 1] = arr[n - 1];
  for (int i = n - 2; i >= 0; i--) {
    sDP[i] = max(arr[i], sDP[i + 1]);
  }

  string result = getResult(arr, pDP, sDP, n);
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