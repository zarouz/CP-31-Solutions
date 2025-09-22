#include <iostream>
#include <vector>
using namespace std;

void solve() {
  int n;
  cin >> n;
  vector<int> arr;
  int pos_count = 0;
  int neg_count = 0;
  int op_count = 0;
  for (int i = 0; i < n; i++) {
    int x;
    cin >> x;
    if (x > 0)
      pos_count++;
    if (x < 0)
      neg_count++;
    arr.push_back(x);
  }
  if (n == 1) {
    if (arr[0] == 1) {
      cout << 0 << "\n";
    } else {
      cout << 1 << "\n";
    }
    return;
  }
  if (pos_count > neg_count) {
    if (neg_count % 2 == 0) {
      cout << 0 << "\n";
    } else {
      cout << 1 << "\n";
    }
    return;
  }

  if (neg_count > pos_count) {
    int temp = neg_count;
    pos_count += neg_count;
    neg_count = pos_count / 2;
    pos_count = pos_count - neg_count;
    op_count += temp - neg_count;
  }

  if (neg_count % 2 == 0) {
    cout << op_count << "\n";
  } else {
    cout << op_count + 1 << "\n";
  }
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